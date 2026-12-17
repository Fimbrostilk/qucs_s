/***************************************************************************
                              python_window.cpp
                             -------------------
    Interactive Python console dock and Jupyter Notebook launcher for
    analyzing Qucs-S simulation datasets.
 ***************************************************************************/

#include "python_window.h"
#include "main.h"
#include "misc.h"
#include "settings.h"
#include "theme.h"

#include <QCoreApplication>
#include <QDebug>
#include <QDir>
#include <QDockWidget>
#include <QFile>
#include <QFileInfo>
#include <QHBoxLayout>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QKeyEvent>
#include <QLabel>
#include <QLineEdit>
#include <QMessageBox>
#include <QPushButton>
#include <QStandardPaths>
#include <QTextEdit>
#include <QVBoxLayout>

namespace {

QString findVenvPythonInDir(const QString &dirPath)
{
  if (dirPath.isEmpty())
    return QString();

  QDir dir(dirPath);
  if (!dir.exists())
    return QString();

#if defined(_WIN32) || defined(__MINGW32__)
  const QStringList candidates = {
      QStringLiteral(".venv/Scripts/python.exe"),
      QStringLiteral("venv/Scripts/python.exe"),
  };
#else
  const QStringList candidates = {
      QStringLiteral(".venv/bin/python"),
      QStringLiteral(".venv/bin/python3"),
      QStringLiteral("venv/bin/python"),
      QStringLiteral("venv/bin/python3"),
  };
#endif

  for (const QString &rel : candidates) {
    QFileInfo fi(dir.filePath(rel));
    if (fi.exists() && fi.isExecutable())
      return fi.canonicalFilePath();
  }
  return QString();
}

bool pythonHasModule(const QString &pyExe, const QString &moduleName)
{
  QProcess probe;
  probe.start(pyExe, {QStringLiteral("-c"), QStringLiteral("import ") + moduleName});
  if (!probe.waitForFinished(4000))
    return false;
  return probe.exitStatus() == QProcess::NormalExit && probe.exitCode() == 0;
}

} // namespace

// -----------------------------------------------------------------
PythonWindow::PythonWindow(QDockWidget *parent_)
    : QWidget(), histPosition(0)
{
  QFont font(QStringLiteral("Monospace"));
  font.setStyleHint(QFont::TypeWriter);
  font.setFixedPitch(true);
  int ptSize = QucsSettings.font.pointSize();
  if (ptSize > 2)
    font.setPointSize(ptSize - 1);
  setFont(font);

  QWidget *container = new QWidget();
  QVBoxLayout *mainLayout = new QVBoxLayout(container);
  mainLayout->setContentsMargins(4, 4, 4, 4);
  mainLayout->setSpacing(4);

  // Compact top toolbar
  QHBoxLayout *topBar = new QHBoxLayout();
  topBar->setContentsMargins(0, 0, 0, 0);
  topBar->setSpacing(4);

  envLabel = new QLabel(tr("Python: (not started)"), container);
  envLabel->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);
  topBar->addWidget(envLabel);

  btnLoadData = new QPushButton(tr("Load Dataset"), container);
  btnLoadData->setToolTip(tr("Import current schematic simulation results into 'ds'"));
  connect(btnLoadData, &QPushButton::clicked, this, &PythonWindow::requestLoadCurrentDataset);
  topBar->addWidget(btnLoadData);

  btnJupyter = new QPushButton(tr("Open in Jupyter"), container);
  btnJupyter->setToolTip(tr("Create/open a Jupyter Notebook pre-loaded with simulation results"));
  connect(btnJupyter, &QPushButton::clicked, this, &PythonWindow::requestOpenCurrentInJupyter);
  topBar->addWidget(btnJupyter);

  btnRestart = new QPushButton(tr("Restart"), container);
  btnRestart->setToolTip(tr("Restart the Python interpreter"));
  connect(btnRestart, &QPushButton::clicked, this, &PythonWindow::restartPython);
  topBar->addWidget(btnRestart);

  btnClear = new QPushButton(tr("Clear"), container);
  btnClear->setToolTip(tr("Clear console output"));
  topBar->addWidget(btnClear);

  mainLayout->addLayout(topBar);

  output = new QTextEdit(container);
  output->setReadOnly(true);
  output->setUndoRedoEnabled(false);
  output->setLineWrapMode(QTextEdit::NoWrap);
  output->setFont(font);
  mainLayout->addWidget(output);

  connect(btnClear, &QPushButton::clicked, output, &QTextEdit::clear);

  QHBoxLayout *inputRow = new QHBoxLayout();
  inputRow->setContentsMargins(0, 0, 0, 0);
  inputRow->setSpacing(4);
  QLabel *promptLbl = new QLabel(QStringLiteral(">>>"), container);
  promptLbl->setFont(font);
  input = new QLineEdit(container);
  input->setFont(font);
  input->setPlaceholderText(tr("Enter Python expression (Up/Down for history)..."));
  connect(input, &QLineEdit::returnPressed, this, &PythonWindow::slotSendCommand);
  inputRow->addWidget(promptLbl);
  inputRow->addWidget(input);
  mainLayout->addLayout(inputRow);

  applyTheme();
  setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Expanding);
  parent_->setWidget(container);

  input->installEventFilter(this);

  connect(&pyProcess, &QProcess::readyReadStandardOutput,
          this, &PythonWindow::slotDisplayMsg);
  connect(&pyProcess, &QProcess::readyReadStandardError,
          this, &PythonWindow::slotDisplayErr);
  connect(&pyProcess, QOverload<int, QProcess::ExitStatus>::of(&QProcess::finished),
          this, &PythonWindow::slotPythonEnded);

  jupyterProcess.setProcessChannelMode(QProcess::MergedChannels);
  connect(&jupyterProcess, &QProcess::readyReadStandardOutput,
          this, &PythonWindow::slotJupyterOutput);
  connect(&jupyterProcess, QOverload<int, QProcess::ExitStatus>::of(&QProcess::finished),
          this, &PythonWindow::slotJupyterEnded);
}

// -----------------------------------------------------------------
PythonWindow::~PythonWindow()
{
  if (pyProcess.state() == QProcess::Running) {
    pyProcess.terminate();
    if (!pyProcess.waitForFinished(1000))
      pyProcess.kill();
  }
  if (jupyterProcess.state() == QProcess::Running) {
    jupyterProcess.terminate();
    if (!jupyterProcess.waitForFinished(1500))
      jupyterProcess.kill();
  }
}

// -----------------------------------------------------------------
QSize PythonWindow::sizeHint() const
{
  QSize s = output->sizeHint();
  return QSize(s.width(), s.height() + input->sizeHint().height() + 32);
}

// -----------------------------------------------------------------
QString PythonWindow::resolvePythonExecutable(const QString &projectDir)
{
  if (_settings::Get().item<bool>("UseProjectVenv")) {
    const QStringList searchDirs = {
        projectDir,
        QucsSettings.QucsWorkDir.absolutePath(),
        QucsSettings.qucsWorkspaceDir.absolutePath(),
    };
    for (const QString &dir : searchDirs) {
      QString venvPy = findVenvPythonInDir(dir);
      if (!venvPy.isEmpty())
        return venvPy;
    }
  }

  QString configured = _settings::Get().item<QString>("PythonExecutable").trimmed();
  if (!configured.isEmpty())
    return configured;

#if defined(_WIN32) || defined(__MINGW32__)
  return QStringLiteral("python.exe");
#else
  if (!QStandardPaths::findExecutable(QStringLiteral("python3")).isEmpty())
    return QStringLiteral("python3");
  return QStringLiteral("python");
#endif
}

// -----------------------------------------------------------------
QString PythonWindow::findQucsPythonDir()
{
  QStringList candidates;

  if (!QucsSettings.OctaveDir.isEmpty()) {
    QDir octDir(QucsSettings.OctaveDir);
    candidates << octDir.absoluteFilePath(QStringLiteral("../python"));
  }

  const QString appDir = QCoreApplication::applicationDirPath();
  candidates << QDir(appDir).absoluteFilePath(QStringLiteral("../../qucs/python"));
  candidates << QDir(appDir).absoluteFilePath(QStringLiteral("../share/") + QUCS_NAME + QStringLiteral("/python"));
  candidates << QDir::current().absoluteFilePath(QStringLiteral("qucs/python"));

  for (const QString &cand : candidates) {
    QFileInfo check(QDir(cand).filePath(QStringLiteral("parse_result.py")));
    if (check.exists())
      return check.absolutePath();
  }
  return QString();
}

// -----------------------------------------------------------------
QProcessEnvironment PythonWindow::buildPythonEnvironment(const QString &qucsPyDir) const
{
  QProcessEnvironment env = QProcessEnvironment::systemEnvironment();
  env.insert(QStringLiteral("PYTHONUNBUFFERED"), QStringLiteral("1"));
  env.insert(QStringLiteral("PYTHONIOENCODING"), QStringLiteral("utf-8"));

  if (!qucsPyDir.isEmpty()) {
    const QString sep = QString(QDir::listSeparator());
    const QString existing = env.value(QStringLiteral("PYTHONPATH"));
    if (existing.isEmpty()) {
      env.insert(QStringLiteral("PYTHONPATH"), qucsPyDir);
    } else if (!existing.split(sep).contains(qucsPyDir)) {
      env.insert(QStringLiteral("PYTHONPATH"), qucsPyDir + sep + existing);
    }
  }
  return env;
}

// -----------------------------------------------------------------
QString PythonWindow::escapePyString(const QString &s)
{
  QString out = s;
  out.replace(QLatin1Char('\\'), QStringLiteral("\\\\"));
  out.replace(QLatin1Char('"'), QStringLiteral("\\\""));
  return out;
}

// -----------------------------------------------------------------
void PythonWindow::updateEnvLabel(const QString &pyExe)
{
  if (!envLabel)
    return;
  envLabel->setText(tr("Python: %1").arg(pyExe));
  envLabel->setToolTip(pyExe);
}

// -----------------------------------------------------------------
void PythonWindow::applyTheme()
{
  if (!output)
    return;
  const bool dark = QucsSettings.darkSchematic;
  const QColor bg = dark ? misc::schematicBackgroundColor() : QucsSettings.BGColor;
  const QColor fg = dark ? QColor(220, 220, 220)
                         : (bg.value() > 127 ? QColor(Qt::black) : QColor(220, 220, 220));
  QPalette p = output->palette();
  p.setColor(QPalette::Base, bg);
  p.setColor(output->backgroundRole(), bg);
  p.setColor(QPalette::Text, fg);
  output->setPalette(p);
  if (output->viewport()) {
    QPalette vp = output->viewport()->palette();
    vp.setColor(QPalette::Base, bg);
    vp.setColor(output->viewport()->backgroundRole(), bg);
    vp.setColor(QPalette::Text, fg);
    output->viewport()->setPalette(vp);
  }
  if (envLabel) {
    envLabel->setStyleSheet(
        qucs::theme::statusLabelStyleSheet(qucs::theme::SemanticColor::Muted, false, false, envLabel));
  }
}

// -----------------------------------------------------------------
void PythonWindow::appendInfo(const QString &msg)
{
  output->setTextColor(qucs::theme::semanticColor(qucs::theme::SemanticColor::Success, output));
  output->append(msg);
}

// -----------------------------------------------------------------
void PythonWindow::appendError(const QString &msg)
{
  output->setTextColor(qucs::theme::semanticColor(qucs::theme::SemanticColor::Error, output));
  output->append(msg);
}

// -----------------------------------------------------------------
bool PythonWindow::startPython(const QString &workingDir)
{
  if (pyProcess.state() == QProcess::Running)
    return true;

  const QString workDir = workingDir.isEmpty()
                              ? QucsSettings.QucsWorkDir.absolutePath()
                              : workingDir;
  const QString pyExe = resolvePythonExecutable(workDir);
  const QString qucsPyDir = findQucsPythonDir();

  pyProcess.setWorkingDirectory(workDir);
  pyProcess.setProcessEnvironment(buildPythonEnvironment(qucsPyDir));

  // Inject helper `load_qucs(path)` silently before dropping into interactive REPL.
  const QString initCode = QStringLiteral(
      "import os, sys\n"
      "def load_qucs(path):\n"
      "    global qucs_dat, ds\n"
      "    qucs_dat = path\n"
      "    try:\n"
      "        from parse_result import QucsDataset\n"
      "        ds = QucsDataset(path)\n"
      "        print(f'[Qucs-S] Loaded ds from {os.path.basename(path)}')\n"
      "        ds.variables()\n"
      "        return ds\n"
      "    except Exception as e:\n"
      "        print(f'[Qucs-S] Path saved in qucs_dat (could not auto-parse: {e})')\n"
      "        return None\n"
      "print(f'Python {sys.version.split()[0]} ({sys.executable})')\n");

  pyProcess.start(pyExe, {QStringLiteral("-i"), QStringLiteral("-u"), QStringLiteral("-q"),
                          QStringLiteral("-c"), initCode});
  if (!pyProcess.waitForStarted(4000)) {
    appendError(tr("Failed to start Python (%1): %2").arg(pyExe, pyProcess.errorString()));
    QMessageBox::critical(this, tr("Python Error"),
                          tr("Cannot start Python interpreter:\n%1\n\n"
                             "You can configure the Python path in File -> Application Settings -> Locations.")
                              .arg(pyExe));
    return false;
  }

  activePythonExe = pyExe;
  updateEnvLabel(pyExe);
  if (!qucsPyDir.isEmpty()) {
    appendInfo(tr("[Qucs-S] PYTHONPATH includes %1 (use: from parse_result import QucsDataset)")
                   .arg(qucsPyDir));
  }
  return true;
}

// -----------------------------------------------------------------
void PythonWindow::restartPython()
{
  if (pyProcess.state() == QProcess::Running) {
    pyProcess.terminate();
    if (!pyProcess.waitForFinished(1000))
      pyProcess.kill();
  }
  output->clear();
  if (startPython() && !lastDatasetPath.isEmpty() && QFileInfo::exists(lastDatasetPath)) {
    loadDataset(lastDatasetPath, false);
  }
}

// -----------------------------------------------------------------
void PythonWindow::adjustDirectory()
{
  if (pyProcess.state() == QProcess::Running) {
    const QString path = escapePyString(QucsSettings.QucsWorkDir.absolutePath());
    sendCommand(QStringLiteral("os.chdir(\"%1\")").arg(path), false);
  }
}

// -----------------------------------------------------------------
void PythonWindow::sendCommand(const QString &cmd, bool echo)
{
  if (pyProcess.state() != QProcess::Running) {
    if (!startPython())
      return;
  }

  if (echo) {
    output->setTextColor(qucs::theme::semanticColor(qucs::theme::SemanticColor::Info, output));
    output->append(QStringLiteral(">>> ") + cmd);
  }

  QByteArray data = (cmd + QLatin1Char('\n')).toUtf8();
  pyProcess.write(data);
}

// -----------------------------------------------------------------
void PythonWindow::runPythonScript(const QString &scriptPath)
{
  if (!startPython(QFileInfo(scriptPath).absolutePath()))
    return;

  const QString escaped = escapePyString(scriptPath);
  const QString cmd = QStringLiteral("exec(compile(open(\"%1\", encoding=\"utf-8\").read(), \"%1\", \"exec\"))")
                          .arg(escaped);
  output->setTextColor(qucs::theme::semanticColor(qucs::theme::SemanticColor::Info, output));
  output->append(tr("# Running %1").arg(QFileInfo(scriptPath).fileName()));
  sendCommand(cmd, false);
}

// -----------------------------------------------------------------
void PythonWindow::loadDataset(const QString &datPath, bool autoStart)
{
  if (datPath.isEmpty())
    return;

  lastDatasetPath = datPath;

  if (!QFileInfo::exists(datPath)) {
    if (autoStart)
      appendError(tr("[Qucs-S] Dataset file not found: %1").arg(datPath));
    return;
  }

  if (pyProcess.state() != QProcess::Running) {
    if (!autoStart)
      return;
    if (!startPython(QFileInfo(datPath).absolutePath()))
      return;
  }

  const QString escaped = escapePyString(datPath);
  sendCommand(QStringLiteral("load_qucs(\"%1\")").arg(escaped), false);
}

// -----------------------------------------------------------------
bool PythonWindow::writeStarterNotebook(const QString &nbPath,
                                        const QString &datPath,
                                        const QString &schPath,
                                        const QString &qucsPyDir)
{
  const QString titleName = !schPath.isEmpty()
                                ? QFileInfo(schPath).completeBaseName()
                                : (!datPath.isEmpty() ? QFileInfo(datPath).completeBaseName()
                                                      : QStringLiteral("Qucs-S Simulation"));
  const QString datFileRef = !datPath.isEmpty()
                                 ? QFileInfo(datPath).fileName()
                                 : QStringLiteral("simulation.dat");

  auto makeCell = [](const QString &cellType, const QStringList &lines) {
    QJsonObject cell;
    cell[QStringLiteral("cell_type")] = cellType;
    cell[QStringLiteral("metadata")] = QJsonObject();
    QJsonArray src;
    for (int i = 0; i < lines.size(); ++i) {
      QString line = lines[i];
      if (i + 1 < lines.size())
        line += QLatin1Char('\n');
      src.append(line);
    }
    cell[QStringLiteral("source")] = src;
    if (cellType == QLatin1String("code")) {
      cell[QStringLiteral("execution_count")] = QJsonValue::Null;
      cell[QStringLiteral("outputs")] = QJsonArray();
    }
    return cell;
  };

  QJsonArray cells;
  cells.append(makeCell(QStringLiteral("markdown"), {
      QStringLiteral("# Qucs-S Analysis: %1").arg(titleName),
      QString(),
      QStringLiteral("Dataset: `%1`").arg(datFileRef),
  }));

  QStringList loadLines;
  loadLines << QStringLiteral("import sys")
            << QStringLiteral("from pathlib import Path")
            << QString();
  if (!qucsPyDir.isEmpty()) {
    loadLines << QStringLiteral("qucs_python_dir = r\"%1\"").arg(qucsPyDir)
              << QStringLiteral("if qucs_python_dir not in sys.path:")
              << QStringLiteral("    sys.path.insert(0, qucs_python_dir)")
              << QString();
  }
  loadLines << QStringLiteral("import numpy as np")
            << QStringLiteral("import matplotlib.pyplot as plt")
            << QStringLiteral("from parse_result import QucsDataset")
            << QString()
            << QStringLiteral("dat_file = Path(r\"%1\")").arg(datFileRef)
            << QStringLiteral("ds = QucsDataset(dat_file)")
            << QStringLiteral("ds.variables()");
  cells.append(makeCell(QStringLiteral("code"), loadLines));

  cells.append(makeCell(QStringLiteral("code"), {
      QStringLiteral("# Quick plot template — adjust variable names from ds.variables() above"),
      QStringLiteral("# indep = ds.results(\"frequency\")  # or \"time\""),
      QStringLiteral("# dep = ds.results(\"ac.v(out)\")    # or \"tran.v(out)\""),
      QStringLiteral("# plt.figure(figsize=(8, 4))"),
      QStringLiteral("# plt.plot(indep, np.abs(dep))"),
      QStringLiteral("# plt.grid(True)"),
      QStringLiteral("# plt.show()"),
  }));

  QJsonObject kernelspec;
  kernelspec[QStringLiteral("display_name")] = QStringLiteral("Python 3");
  kernelspec[QStringLiteral("language")] = QStringLiteral("python");
  kernelspec[QStringLiteral("name")] = QStringLiteral("python3");

  QJsonObject langInfo;
  langInfo[QStringLiteral("name")] = QStringLiteral("python");

  QJsonObject metadata;
  metadata[QStringLiteral("kernelspec")] = kernelspec;
  metadata[QStringLiteral("language_info")] = langInfo;

  QJsonObject root;
  root[QStringLiteral("cells")] = cells;
  root[QStringLiteral("metadata")] = metadata;
  root[QStringLiteral("nbformat")] = 4;
  root[QStringLiteral("nbformat_minor")] = 5;

  QFile file(nbPath);
  if (!file.open(QIODevice::WriteOnly | QIODevice::Truncate))
    return false;

  file.write(QJsonDocument(root).toJson(QJsonDocument::Indented));
  file.close();
  return true;
}

// -----------------------------------------------------------------
bool PythonWindow::openInJupyter(const QString &datPath, const QString &schPath)
{
  QString workDir;
  if (!schPath.isEmpty())
    workDir = QFileInfo(schPath).absolutePath();
  else if (!datPath.isEmpty())
    workDir = QFileInfo(datPath).absolutePath();
  else
    workDir = QucsSettings.QucsWorkDir.absolutePath();

  const QString baseName = !schPath.isEmpty()
                               ? QFileInfo(schPath).completeBaseName()
                               : (!datPath.isEmpty() ? QFileInfo(datPath).completeBaseName()
                                                     : QStringLiteral("qucs"));
  const QString nbPath = QDir(workDir).filePath(baseName + QStringLiteral("_analysis.ipynb"));
  const QString qucsPyDir = findQucsPythonDir();

  if (!QFileInfo::exists(nbPath)) {
    if (!writeStarterNotebook(nbPath, datPath, schPath, qucsPyDir)) {
      appendError(tr("[Qucs-S] Could not create notebook: %1").arg(nbPath));
      return false;
    }
    appendInfo(tr("[Qucs-S] Created Jupyter notebook: %1").arg(nbPath));
  } else {
    appendInfo(tr("[Qucs-S] Opening existing Jupyter notebook: %1").arg(nbPath));
  }

  const QString pyExe = resolvePythonExecutable(workDir);
  QString program;
  QStringList args;

  if (pythonHasModule(pyExe, QStringLiteral("jupyterlab"))) {
    program = pyExe;
    args = {QStringLiteral("-m"), QStringLiteral("jupyterlab"), nbPath};
  } else if (pythonHasModule(pyExe, QStringLiteral("notebook"))) {
    program = pyExe;
    args = {QStringLiteral("-m"), QStringLiteral("notebook"), nbPath};
  } else {
    const QString jLab = QStandardPaths::findExecutable(QStringLiteral("jupyter-lab"));
    const QString jNb = QStandardPaths::findExecutable(QStringLiteral("jupyter-notebook"));
    if (!jLab.isEmpty()) {
      program = jLab;
      args = {nbPath};
    } else if (!jNb.isEmpty()) {
      program = jNb;
      args = {nbPath};
    }
  }

  if (program.isEmpty()) {
    const QString msg = tr("Notebook created at:\n%1\n\n"
                           "Jupyter was not found in '%2' or PATH.\n"
                           "Install it with:\n  pip install jupyterlab numpy matplotlib\n"
                           "or select your virtual environment in File -> Application Settings -> Locations -> Python Path.")
                            .arg(nbPath, pyExe);
    appendError(msg);
    QMessageBox::information(this, tr("Jupyter Not Found"), msg);
    return false;
  }

  if (jupyterProcess.state() == QProcess::Running) {
    // Launch detached so multiple notebooks can be opened without interrupting a running server
    QProcess detached;
    detached.setProgram(program);
    detached.setArguments(args);
    detached.setWorkingDirectory(workDir);
    detached.setProcessEnvironment(buildPythonEnvironment(qucsPyDir));
    detached.startDetached();
    appendInfo(tr("[Qucs-S] Launched Jupyter for %1").arg(QFileInfo(nbPath).fileName()));
    return true;
  }

  jupyterProcess.setWorkingDirectory(workDir);
  jupyterProcess.setProcessEnvironment(buildPythonEnvironment(qucsPyDir));
  jupyterProcess.start(program, args);
  if (!jupyterProcess.waitForStarted(4000)) {
    appendError(tr("[Qucs-S] Failed to start Jupyter (%1): %2")
                    .arg(program, jupyterProcess.errorString()));
    return false;
  }

  appendInfo(tr("[Qucs-S] Starting Jupyter (%1) for %2...")
                 .arg(QFileInfo(program).fileName(), QFileInfo(nbPath).fileName()));
  return true;
}

// -----------------------------------------------------------------
void PythonWindow::slotSendCommand()
{
  const QString text = input->text();
  sendCommand(text, true);
  if (!text.trimmed().isEmpty()) {
    if (cmdHistory.isEmpty() || cmdHistory.last() != text)
      cmdHistory.append(text);
  }
  histPosition = cmdHistory.length();
  input->clear();
}

// -----------------------------------------------------------------
bool PythonWindow::eventFilter(QObject *obj, QEvent *event)
{
  Q_UNUSED(obj);

  if (event->type() == QEvent::KeyPress) {
    auto *keyEvent = static_cast<QKeyEvent *>(event);
    if (keyEvent->key() == Qt::Key_Up || keyEvent->key() == Qt::Key_PageUp) {
      if (histPosition > 0) {
        --histPosition;
        input->setText(cmdHistory.at(histPosition));
        return true;
      }
    } else if (keyEvent->key() == Qt::Key_Down || keyEvent->key() == Qt::Key_PageDown) {
      if (histPosition < cmdHistory.length() - 1) {
        ++histPosition;
        input->setText(cmdHistory.at(histPosition));
        return true;
      } else if (histPosition == cmdHistory.length() - 1) {
        histPosition = cmdHistory.length();
        input->clear();
        return true;
      }
    }
  }
  return false;
}

// -----------------------------------------------------------------
void PythonWindow::slotDisplayMsg()
{
  QString out = QString::fromUtf8(pyProcess.readAllStandardOutput());
  if (out.endsWith(QLatin1Char('\n')))
    out.chop(1);
  if (out.isEmpty())
    return;

  output->setTextColor(QucsSettings.darkSchematic ? QColor(220, 220, 220) : QColor(Qt::black));
  output->append(out);
}

// -----------------------------------------------------------------
void PythonWindow::slotDisplayErr()
{
  QString err = QString::fromUtf8(pyProcess.readAllStandardError());
  while (err.startsWith(QLatin1String(">>> ")) || err.startsWith(QLatin1String("... ")))
    err.remove(0, 4);
  err.replace(QStringLiteral("\n>>> "), QStringLiteral("\n"));
  err.replace(QStringLiteral("\n... "), QStringLiteral("\n"));
  if (err.endsWith(QLatin1Char('\n')))
    err.chop(1);

  const QString trimmed = err.trimmed();
  if (trimmed.isEmpty() || trimmed == QLatin1String(">>>") || trimmed == QLatin1String("..."))
    return;

  appendError(err);
}

// -----------------------------------------------------------------
void PythonWindow::slotPythonEnded(int status, QProcess::ExitStatus exitStatus)
{
  Q_UNUSED(exitStatus);
  appendInfo(tr("[Qucs-S] Python process exited (code %1)").arg(status));
}

// -----------------------------------------------------------------
void PythonWindow::slotJupyterOutput()
{
  const QString out = QString::fromUtf8(jupyterProcess.readAllStandardOutput());
  const QStringList lines = out.split(QLatin1Char('\n'), Qt::SkipEmptyParts);
  for (const QString &line : lines) {
    if (line.contains(QStringLiteral("http://")) || line.contains(QStringLiteral("https://")) ||
        line.contains(QStringLiteral("Error"), Qt::CaseInsensitive)) {
      appendInfo(QStringLiteral("[Jupyter] ") + line.trimmed());
    }
  }
}

// -----------------------------------------------------------------
void PythonWindow::slotJupyterEnded(int status, QProcess::ExitStatus exitStatus)
{
  Q_UNUSED(exitStatus);
  appendInfo(tr("[Jupyter] Server exited (code %1)").arg(status));
}
