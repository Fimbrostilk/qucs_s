/***************************************************************************
                                  theme.h
                                 ---------
    Centralized UI theming helpers (palettes, stylesheets, semantic colors)
    for light and dark modes in Qucs-S.
 ***************************************************************************/

#ifndef QUCS_THEME_H
#define QUCS_THEME_H

#include <QColor>
#include <QPalette>
#include <QString>

class QWidget;

namespace qucs::theme {

enum class SemanticColor {
  Error,
  Warning,
  Success,
  Info,
  Muted,
};

/// True when UI chrome should use high-contrast dark-background colors
/// (either dark schematic mode is active, system theme is dark, or the
/// given widget's own window background is dark).
bool isDarkUi(const QWidget *context = nullptr);

/// Dark QPalette suitable for dock widgets and their child controls.
QPalette darkDockPalette(const QPalette &base);

/// Forced-dark QSS for a dock widget identified by objectName (e.g. "MainDock").
QString dockDarkStyleSheet(const QString &objectName);

/// Forced-dark QSS specifically for Main Dock.
QString mainDockDarkStyleSheet();

/// Stylesheet for the component icon QListWidget in light or dark mode.
QString compListStyleSheet(bool dark);

/// Stylesheet for the inline schematic property editor (editText).
QString inlineEditorStyleSheet();

/// Normal and alert text colors for status bar labels (e.g. WarningLabel).
QColor statusNormalColor(const QWidget *statusBar = nullptr);
QColor statusWarningColor(const QWidget *statusBar = nullptr);

/// Readable semantic color (Error/Warning/Success/Info/Muted) for the current UI theme.
QColor semanticColor(SemanticColor kind, const QWidget *context = nullptr);

/// Convenience QSS for a QLabel using a semantic color.
QString statusLabelStyleSheet(SemanticColor kind,
                              bool bold = false,
                              bool italic = false,
                              const QWidget *context = nullptr);

/// Border color for subtle framed boxes inside dialogs (e.g. Tuner).
QColor frameBorderColor(const QWidget *context = nullptr);

} // namespace qucs::theme

#endif // QUCS_THEME_H
