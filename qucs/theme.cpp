/***************************************************************************
                                 theme.cpp
                                -----------
    Centralized UI theming helpers (palettes, stylesheets, semantic colors)
    for light and dark modes in Qucs-S.
 ***************************************************************************/

#include "theme.h"
#include "main.h"
#include "misc.h"

#include <QApplication>
#include <QWidget>

namespace qucs::theme {

bool isDarkUi(const QWidget *context)
{
  if (QucsSettings.darkSchematic || QucsSettings.hasDarkTheme)
    return true;
  if (context)
    return context->palette().color(QPalette::Window).value() < 128;
  return QApplication::palette().color(QPalette::Window).value() < 128;
}

QPalette darkDockPalette(const QPalette &base)
{
  const QColor window(37, 37, 37);
  const QColor baseColor(30, 30, 30);
  const QColor text(220, 220, 220);
  const QColor disabled(127, 127, 127);

  QPalette p = base;
  p.setColor(QPalette::Window, window);
  p.setColor(QPalette::WindowText, text);
  p.setColor(QPalette::Base, baseColor);
  p.setColor(QPalette::AlternateBase, QColor(42, 42, 42));
  p.setColor(QPalette::ToolTipBase, baseColor);
  p.setColor(QPalette::ToolTipText, text);
  p.setColor(QPalette::Text, text);
  p.setColor(QPalette::Button, QColor(51, 51, 51));
  p.setColor(QPalette::ButtonText, text);
  p.setColor(QPalette::BrightText, Qt::red);
  p.setColor(QPalette::Link, QColor(120, 170, 255));
  p.setColor(QPalette::Highlight, QColor(42, 130, 218));
  p.setColor(QPalette::HighlightedText, Qt::white);
  p.setColor(QPalette::PlaceholderText, QColor(150, 150, 150));
  p.setColor(QPalette::Disabled, QPalette::WindowText, disabled);
  p.setColor(QPalette::Disabled, QPalette::Text, disabled);
  p.setColor(QPalette::Disabled, QPalette::ButtonText, disabled);
  p.setColor(QPalette::Disabled, QPalette::Base, window);
  return p;
}

QString dockDarkStyleSheet(const QString &objectName)
{
  QString qss = QStringLiteral(R"(
      QDockWidget#%1 {
          background-color: #252525;
          color: #dcdcdc;
      }

      QDockWidget#%1::title {
          background-color: #202020;
          color: #dcdcdc;
          padding: 4px 6px;
          border-bottom: 1px solid #3c3c3c;
      }

      QDockWidget#%1 QWidget {
          background-color: #252525;
          color: #dcdcdc;
      }

      QDockWidget#%1 QTabWidget::pane {
          background-color: #252525;
          border: 1px solid #3c3c3c;
      }

      QDockWidget#%1 QTabBar::tab {
          background-color: #1e1e1e;
          color: #b4b4b4;
          border: 1px solid #3c3c3c;
          padding: 6px 8px;
      }

      QDockWidget#%1 QTabBar::tab:hover {
          background-color: #2e2e2e;
          color: #ffffff;
      }

      QDockWidget#%1 QTabBar::tab:selected {
          background-color: #2d2d2d;
          color: #ffffff;
          border-bottom: 2px solid #2a82da;
      }

      QDockWidget#%1 QListView,
      QDockWidget#%1 QTreeView,
      QDockWidget#%1 QTreeWidget,
      QDockWidget#%1 QTextEdit,
      QDockWidget#%1 QPlainTextEdit {
          background-color: #1e1e1e;
          color: #dcdcdc;
          border: 1px solid #3c3c3c;
          alternate-background-color: #262626;
          selection-background-color: #2a82da;
          selection-color: #ffffff;
      }

      QDockWidget#%1 QHeaderView::section {
          background-color: #2d2d2d;
          color: #dcdcdc;
          border: none;
          border-right: 1px solid #3c3c3c;
          border-bottom: 1px solid #3c3c3c;
          padding: 4px 6px;
      }

      QDockWidget#%1 QLineEdit {
          background-color: #1e1e1e;
          color: #dcdcdc;
          border: 1px solid #4a4a4a;
          border-radius: 3px;
          padding: 3px 6px;
          selection-background-color: #2a82da;
          selection-color: #ffffff;
      }

      QDockWidget#%1 QLineEdit:focus {
          border: 1px solid #2a82da;
      }

      QDockWidget#%1 QPushButton {
          background-color: #333333;
          color: #dcdcdc;
          border: 1px solid #505050;
          border-radius: 3px;
          padding: 4px 10px;
      }

      QDockWidget#%1 QPushButton:hover {
          background-color: #404040;
          border-color: #666666;
      }

      QDockWidget#%1 QPushButton:pressed {
          background-color: #242424;
      }

      QDockWidget#%1 QPushButton:disabled {
          background-color: #2a2a2a;
          color: #7f7f7f;
          border-color: #3c3c3c;
      }

      QDockWidget#%1 QComboBox {
          background-color: #2d2d2d;
          color: #dcdcdc;
          border: 1px solid #4a4a4a;
          border-radius: 3px;
          padding: 3px 22px 3px 6px;
      }

      QDockWidget#%1 QComboBox:hover {
          border-color: #666666;
      }

      QDockWidget#%1 QComboBox:focus {
          border-color: #2a82da;
      }

      QDockWidget#%1 QComboBox::drop-down {
          subcontrol-origin: padding;
          subcontrol-position: top right;
          width: 20px;
          border-left: 1px solid #4a4a4a;
      }

      QDockWidget#%1 QComboBox::down-arrow {
          image: url(:/bitmaps/svg/chevron_down_light.svg);
          width: 12px;
          height: 12px;
      }

      QDockWidget#%1 QComboBox QAbstractItemView {
          background-color: #1e1e1e;
          color: #dcdcdc;
          border: 1px solid #4a4a4a;
          selection-background-color: #2a82da;
          selection-color: #ffffff;
          outline: none;
      }

      QDockWidget#%1 QScrollBar:vertical {
          background: #1e1e1e;
          width: 10px;
          margin: 0px;
      }

      QDockWidget#%1 QScrollBar::handle:vertical {
          background: #4d4d4d;
          min-height: 24px;
          border-radius: 4px;
          margin: 2px;
      }

      QDockWidget#%1 QScrollBar::handle:vertical:hover {
          background: #666666;
      }

      QDockWidget#%1 QScrollBar::add-line:vertical,
      QDockWidget#%1 QScrollBar::sub-line:vertical,
      QDockWidget#%1 QScrollBar::add-page:vertical,
      QDockWidget#%1 QScrollBar::sub-page:vertical {
          background: none;
          height: 0px;
      }

      QDockWidget#%1 QScrollBar:horizontal {
          background: #1e1e1e;
          height: 10px;
          margin: 0px;
      }

      QDockWidget#%1 QScrollBar::handle:horizontal {
          background: #4d4d4d;
          min-width: 24px;
          border-radius: 4px;
          margin: 2px;
      }

      QDockWidget#%1 QScrollBar::handle:horizontal:hover {
          background: #666666;
      }

      QDockWidget#%1 QScrollBar::add-line:horizontal,
      QDockWidget#%1 QScrollBar::sub-line:horizontal,
      QDockWidget#%1 QScrollBar::add-page:horizontal,
      QDockWidget#%1 QScrollBar::sub-page:horizontal {
          background: none;
          width: 0px;
      }
  )");
  return qss.arg(objectName);
}

QString mainDockDarkStyleSheet()
{
  return dockDarkStyleSheet(QStringLiteral("MainDock")) + QStringLiteral(R"(
      QDockWidget#MainDock QTabBar::tab {
          border-right: none;
          padding: 8px 4px;
          margin-bottom: 2px;
      }

      QDockWidget#MainDock QTabBar::tab:selected {
          border-bottom: 1px solid #3c3c3c;
          border-left: 2px solid #2a82da;
      }
  )");
}

QString compListStyleSheet(bool dark)
{
  if (!dark) {
    return QStringLiteral(R"(
      QListWidget {
          background: white;
          color: black;
          outline: none;
          padding: 0px;
          margin: 0px;
      }

      QListWidget::item {
          position: relative;
          margin-top: 0px;
          margin-left: 3px;
          margin-right: 3px;
          margin-bottom: 0px;
          border: none;
          border-radius: 2px;
          outline: none;
          background-color: transparent;
      }

      QListWidget::item:hover {
          background-color: rgba(220, 242, 255, 0.75);
      }

      QListWidget::item:selected {
          position: relative;
          background-color: rgba(181, 227, 255, 0.75);
          border: none;
          color: black;
          margin: 0px;
      }

      QListWidget::item:selected:focus {
          position: relative;
          background-color: rgba(181, 227, 255, 0.75);
          border: none;
          color: black;
          margin: 0px;
      }

      QListWidget::item:selected:!focus {
          position: relative;
          background-color: rgba(222, 222, 223, 0.75);
          border: none;
          color: black;
          margin: 0px;
      }

      QListWidget::item:selected:hover {
          position: relative;
          border: 1px solid black;
          padding-top: -1px;
      }

      QListWidget::item:focus {
          outline: none;
      }
    )");
  }

  return QStringLiteral(R"(
      QListWidget {
          background: #1e1e1e;
          color: #dcdcdc;
          border: 1px solid #3c3c3c;
          outline: none;
          padding: 0px;
          margin: 0px;
      }

      QListWidget::item {
          position: relative;
          margin-top: 0px;
          margin-left: 3px;
          margin-right: 3px;
          margin-bottom: 0px;
          border: none;
          border-radius: 2px;
          outline: none;
          background-color: transparent;
          color: #dcdcdc;
      }

      QListWidget::item:hover {
          background-color: rgba(80, 140, 210, 0.30);
      }

      QListWidget::item:selected,
      QListWidget::item:selected:focus {
          position: relative;
          background-color: rgba(42, 130, 218, 0.55);
          border: none;
          color: #ffffff;
          margin: 0px;
      }

      QListWidget::item:selected:!focus {
          position: relative;
          background-color: rgba(90, 90, 95, 0.65);
          border: none;
          color: #e6e6e6;
          margin: 0px;
      }

      QListWidget::item:selected:hover {
          position: relative;
          border: 1px solid #7ab8ff;
          padding-top: -1px;
      }

      QListWidget::item:focus {
          outline: none;
      }
  )");
}

QString inlineEditorStyleSheet()
{
  if (QucsSettings.darkSchematic) {
    return QStringLiteral("color: #f0f0f0; background-color: %1; border: 1px solid #2a82da;")
        .arg(misc::schematicBackgroundColor().name());
  }
  return QStringLiteral("color: black; background-color: %1;")
      .arg(QucsSettings.BGColor.name());
}

QColor statusNormalColor(const QWidget *statusBar)
{
  if (statusBar) {
    const QColor bg = statusBar->palette().color(QPalette::Window);
    if (bg.value() < 128)
      return QColor(235, 235, 235);
    return statusBar->palette().color(QPalette::WindowText);
  }
  return isDarkUi() ? QColor(235, 235, 235) : QColor(Qt::black);
}

QColor statusWarningColor(const QWidget *statusBar)
{
  return semanticColor(SemanticColor::Error, statusBar);
}

QColor semanticColor(SemanticColor kind, const QWidget *context)
{
  const bool dark = isDarkUi(context);
  switch (kind) {
  case SemanticColor::Error:
    return dark ? QColor(255, 107, 107) : QColor(200, 0, 0);
  case SemanticColor::Warning:
    return dark ? QColor(245, 194, 66) : QColor(180, 120, 0);
  case SemanticColor::Success:
    return dark ? QColor(102, 217, 128) : QColor(0, 135, 40);
  case SemanticColor::Info:
    return dark ? QColor(110, 180, 255) : QColor(0, 90, 200);
  case SemanticColor::Muted:
    return dark ? QColor(175, 175, 175) : QColor(105, 105, 105);
  }
  return dark ? QColor(235, 235, 235) : QColor(Qt::black);
}

QString statusLabelStyleSheet(SemanticColor kind,
                              bool bold,
                              bool italic,
                              const QWidget *context)
{
  QString style = QStringLiteral("color: %1;").arg(semanticColor(kind, context).name());
  if (bold)
    style += QStringLiteral(" font-weight: bold;");
  if (italic)
    style += QStringLiteral(" font-style: italic;");
  return style;
}

QColor frameBorderColor(const QWidget *context)
{
  return isDarkUi(context) ? QColor(110, 110, 110) : QColor(Qt::black);
}

} // namespace qucs::theme
