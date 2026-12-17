/***************************************************************************
                               python_window.h
                              -----------------
    Interactive Python console dock and Jupyter Notebook launcher for
    analyzing Qucs-S simulation datasets.
 ***************************************************************************/

#ifndef PYTHON_WINDOW_H
#define PYTHON_WINDOW_H

#include <QProcess>
#include <QStringList>
#include <QWidget>

class QDockWidget;
class QEvent;
class QLabel;
class QLineEdit;
class QPushButton;
class QTextEdit;

class PythonWindow : public QWidget {
  Q_OBJECT
public:
  explicit PythonWindow(QDockWidget *parent_);
  ~PythonWindow() override;

  QSize sizeHint() const override;
  bool startPython(const QString &workingDir = QString());
  void restartPython();
  void runPythonScript(const QString &scriptPath);
  void sendCommand(const QString &cmd, bool echo = true);
  void adjustDirectory();
  void applyTheme();

  /// Loads a Qucs-S simulation dataset (.dat / .dat.ngspice / ...) into `ds`.
  /// When autoStart is false, only injects if the Python process is already running.
  void loadDataset(const QString &datPath, bool autoStart = true);

  /// Generates (if missing) a starter Jupyter notebook pre-wired with QucsDataset
  /// for the given dataset/schematic and launches JupyterLab / Jupyter Notebook.
  bool openInJupyter(const QString &datPath, const QString &schPath = QString());

  /// Resolves the active Python interpreter (preferring project/workspace .venv
  /// when UseProjectVenv is enabled, otherwise PythonExecutable from settings).
  static QString resolvePythonExecutable(const QString &projectDir = QString());

  /// Finds the directory containing Qucs-S's bundled parse_result.py.
  static QString findQucsPythonDir();

signals:
  void requestLoadCurrentDataset();
  void requestOpenCurrentInJupyter();

private slots:
  void slotDisplayMsg();
  void slotDisplayErr();
  void slotPythonEnded(int status, QProcess::ExitStatus exitStatus);
  void slotSendCommand();
  void slotJupyterOutput();
  void slotJupyterEnded(int status, QProcess::ExitStatus exitStatus);

protected:
  bool eventFilter(QObject *obj, QEvent *event) override;

private:
  void appendInfo(const QString &msg);
  void appendError(const QString &msg);
  void updateEnvLabel(const QString &pyExe);
  QProcessEnvironment buildPythonEnvironment(const QString &qucsPyDir) const;
  static QString escapePyString(const QString &s);
  static bool writeStarterNotebook(const QString &nbPath,
                                   const QString &datPath,
                                   const QString &schPath,
                                   const QString &qucsPyDir);

  QTextEdit *output;
  QLineEdit *input;
  QLabel *envLabel;
  QPushButton *btnLoadData;
  QPushButton *btnJupyter;
  QPushButton *btnRestart;
  QPushButton *btnClear;

  QProcess pyProcess;
  QProcess jupyterProcess;
  QStringList cmdHistory;
  int histPosition;
  QString lastDatasetPath;
  QString activePythonExe;
};

#endif // PYTHON_WINDOW_H
