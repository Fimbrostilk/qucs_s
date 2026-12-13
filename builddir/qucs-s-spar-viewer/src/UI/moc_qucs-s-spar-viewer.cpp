/****************************************************************************
** Meta object code from reading C++ file 'qucs-s-spar-viewer.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../qucs-s-spar-viewer/src/UI/qucs-s-spar-viewer.h"
#include <QtGui/qtextcursor.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'qucs-s-spar-viewer.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.12.1. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN18Qucs_S_SPAR_ViewerE_t {};
} // unnamed namespace

template <> constexpr inline auto Qucs_S_SPAR_Viewer::qt_create_metaobjectdata<qt_meta_tag_ZN18Qucs_S_SPAR_ViewerE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "Qucs_S_SPAR_Viewer",
        "slotHelpIntro",
        "",
        "slotHelpAbout",
        "slotHelpAboutQt",
        "slotQuit",
        "slotSave",
        "slotSaveAs",
        "slotLoadSession",
        "slotSetLightTheme",
        "slotSetDarkTheme",
        "slotLoadCustomTheme",
        "raiseWidgetsOnTabSelection",
        "index",
        "addFile",
        "addFiles",
        "removeFile",
        "ID",
        "removeAllFiles",
        "removeTracesByDataset",
        "dataset_to_remove",
        "readQucsatorDataset",
        "QMap<QString,QList<double>>",
        "filePath",
        "readNGspiceData",
        "extractSParamIndices",
        "sparam",
        "applyDefaultVisualizations",
        "fileNames",
        "addOptionalTraces",
        "QMap<QString,QList<double>>&",
        "file_data",
        "removeTraceByProps",
        "DisplayMode",
        "mode",
        "traceID",
        "TraceProperties&",
        "props",
        "CreateFileWidgets",
        "filename",
        "position",
        "setupFileWatcher",
        "fileChanged",
        "path",
        "directoryChanged",
        "addTrace",
        "TraceInfo",
        "traceInfo",
        "QColor",
        "trace_color",
        "trace_width",
        "trace_style",
        "removeTrace",
        "removeAllTraces",
        "removeAll",
        "removeAndCollapseRow",
        "QGridLayout*",
        "targetLayout",
        "row_to_remove",
        "getNumberOfTraces",
        "cleanToolsDatasets",
        "excludeDataset",
        "updateTracesCombo",
        "updateDisplayType",
        "changeTraceColor",
        "changeTraceLineStyle",
        "changeTraceWidth",
        "changeMarkerLimits",
        "addMarker",
        "freq",
        "Freq_Marker_Scale",
        "removeMarker",
        "removeAllMarkers",
        "getNumberOfMarkers",
        "updateMarkerTable",
        "updateMarkerNames",
        "updateMarkerData",
        "QTableWidget&",
        "layout",
        "header",
        "getMarkerByPosition",
        "QString&",
        "outMarkerName",
        "MarkerProperties&",
        "outProperties",
        "addLimit",
        "f_limit1",
        "f_limit1_unit",
        "f_limit2",
        "f_limit2_unit",
        "y_limit1",
        "y_limit2",
        "coupled",
        "onLimitDeleteClicked",
        "removeLimit",
        "removeAllLimits",
        "updateLimits",
        "updateLimitNames",
        "onLimitsOffsetChanged",
        "newOffset",
        "getNumberOfLimits",
        "getLimitByPosition",
        "LimitProperties&",
        "coupleSpinBoxes",
        "updateGridLayout",
        "updateAllPlots",
        "datasetName",
        "updateTracesInWidget",
        "QWidget*",
        "widget",
        "calculate_Sparameter_trace",
        "updateSimulation",
        "SchematicContent",
        "SI",
        "updateSubstrate",
        "exportSchematic",
        "slotGammaCalculator",
        "slotImpedanceCalculator",
        "slotSwrS11Calculator",
        "slotOctaveBWCalculator",
        "slotRFPowerUnitCalculator",
        "slotFrequencyToWavelengthCalculator",
        "slotFreeSpaceLossCalculator",
        "slotImageFrequencyCalculator",
        "slotSecondaryImageFrequencyCalculator",
        "slotVoltageDividerCalculator",
        "slotParallelResistorsCalculator",
        "slotSeriesCapacitorsCalculator",
        "slotParallelInductorsCalculator"
    };

    QtMocHelpers::UintData qt_methods {
        // Slot 'slotHelpIntro'
        QtMocHelpers::SlotData<void()>(1, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotHelpAbout'
        QtMocHelpers::SlotData<void()>(3, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotHelpAboutQt'
        QtMocHelpers::SlotData<void()>(4, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotQuit'
        QtMocHelpers::SlotData<void()>(5, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotSave'
        QtMocHelpers::SlotData<void()>(6, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotSaveAs'
        QtMocHelpers::SlotData<void()>(7, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotLoadSession'
        QtMocHelpers::SlotData<void()>(8, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotSetLightTheme'
        QtMocHelpers::SlotData<void()>(9, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotSetDarkTheme'
        QtMocHelpers::SlotData<void()>(10, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotLoadCustomTheme'
        QtMocHelpers::SlotData<void()>(11, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'raiseWidgetsOnTabSelection'
        QtMocHelpers::SlotData<void(int)>(12, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 13 },
        }}),
        // Slot 'addFile'
        QtMocHelpers::SlotData<void()>(14, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'addFiles'
        QtMocHelpers::SlotData<void(QStringList)>(15, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QStringList, 2 },
        }}),
        // Slot 'removeFile'
        QtMocHelpers::SlotData<void()>(16, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'removeFile'
        QtMocHelpers::SlotData<void(QString)>(16, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 17 },
        }}),
        // Slot 'removeAllFiles'
        QtMocHelpers::SlotData<void()>(18, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'removeTracesByDataset'
        QtMocHelpers::SlotData<void(const QString &)>(19, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 20 },
        }}),
        // Slot 'readQucsatorDataset'
        QtMocHelpers::SlotData<QMap<QString,QList<double>>(const QString &)>(21, 2, QMC::AccessPrivate, 0x80000000 | 22, {{
            { QMetaType::QString, 23 },
        }}),
        // Slot 'readNGspiceData'
        QtMocHelpers::SlotData<QMap<QString,QList<double>>(const QString &)>(24, 2, QMC::AccessPrivate, 0x80000000 | 22, {{
            { QMetaType::QString, 23 },
        }}),
        // Slot 'extractSParamIndices'
        QtMocHelpers::SlotData<QString(const QString &)>(25, 2, QMC::AccessPrivate, QMetaType::QString, {{
            { QMetaType::QString, 26 },
        }}),
        // Slot 'applyDefaultVisualizations'
        QtMocHelpers::SlotData<void(const QStringList &)>(27, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QStringList, 28 },
        }}),
        // Slot 'addOptionalTraces'
        QtMocHelpers::SlotData<void(QMap<QString,QList<double>> &)>(29, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 30, 31 },
        }}),
        // Slot 'removeTraceByProps'
        QtMocHelpers::SlotData<void(DisplayMode, const QString &, TraceProperties &)>(32, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 33, 34 }, { QMetaType::QString, 35 }, { 0x80000000 | 36, 37 },
        }}),
        // Slot 'CreateFileWidgets'
        QtMocHelpers::SlotData<void(QString, int)>(38, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 39 }, { QMetaType::Int, 40 },
        }}),
        // Slot 'CreateFileWidgets'
        QtMocHelpers::SlotData<void(QString)>(38, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::QString, 39 },
        }}),
        // Slot 'setupFileWatcher'
        QtMocHelpers::SlotData<void()>(41, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'fileChanged'
        QtMocHelpers::SlotData<void(const QString &)>(42, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 43 },
        }}),
        // Slot 'directoryChanged'
        QtMocHelpers::SlotData<void(const QString &)>(44, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 43 },
        }}),
        // Slot 'addTrace'
        QtMocHelpers::SlotData<void()>(45, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'addTrace'
        QtMocHelpers::SlotData<void(const TraceInfo &, QColor, int, QString)>(45, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 46, 47 }, { 0x80000000 | 48, 49 }, { QMetaType::Int, 50 }, { QMetaType::QString, 51 },
        }}),
        // Slot 'addTrace'
        QtMocHelpers::SlotData<void(const TraceInfo &, QColor, int)>(45, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void, {{
            { 0x80000000 | 46, 47 }, { 0x80000000 | 48, 49 }, { QMetaType::Int, 50 },
        }}),
        // Slot 'removeTrace'
        QtMocHelpers::SlotData<void()>(52, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'removeAllTraces'
        QtMocHelpers::SlotData<void()>(53, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'removeAll'
        QtMocHelpers::SlotData<void()>(54, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'removeAndCollapseRow'
        QtMocHelpers::SlotData<void(QGridLayout *, int)>(55, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 56, 57 }, { QMetaType::Int, 58 },
        }}),
        // Slot 'getNumberOfTraces'
        QtMocHelpers::SlotData<int()>(59, 2, QMC::AccessPrivate, QMetaType::Int),
        // Slot 'cleanToolsDatasets'
        QtMocHelpers::SlotData<void(const QString &)>(60, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 61 },
        }}),
        // Slot 'cleanToolsDatasets'
        QtMocHelpers::SlotData<void()>(60, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void),
        // Slot 'updateTracesCombo'
        QtMocHelpers::SlotData<void()>(62, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'updateDisplayType'
        QtMocHelpers::SlotData<void()>(63, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'changeTraceColor'
        QtMocHelpers::SlotData<void()>(64, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'changeTraceLineStyle'
        QtMocHelpers::SlotData<void()>(65, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'changeTraceWidth'
        QtMocHelpers::SlotData<void()>(66, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'changeMarkerLimits'
        QtMocHelpers::SlotData<void()>(67, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'changeMarkerLimits'
        QtMocHelpers::SlotData<void(QString)>(67, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 2 },
        }}),
        // Slot 'addMarker'
        QtMocHelpers::SlotData<void(double, QString)>(68, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Double, 69 }, { QMetaType::QString, 70 },
        }}),
        // Slot 'addMarker'
        QtMocHelpers::SlotData<void(double)>(68, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::Double, 69 },
        }}),
        // Slot 'addMarker'
        QtMocHelpers::SlotData<void()>(68, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void),
        // Slot 'removeMarker'
        QtMocHelpers::SlotData<void()>(71, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'removeMarker'
        QtMocHelpers::SlotData<void(const QString &)>(71, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 2 },
        }}),
        // Slot 'removeAllMarkers'
        QtMocHelpers::SlotData<void()>(72, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'getNumberOfMarkers'
        QtMocHelpers::SlotData<int()>(73, 2, QMC::AccessPrivate, QMetaType::Int),
        // Slot 'updateMarkerTable'
        QtMocHelpers::SlotData<void()>(74, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'updateMarkerNames'
        QtMocHelpers::SlotData<void()>(75, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'updateMarkerData'
        QtMocHelpers::SlotData<void(QTableWidget &, DisplayMode, QStringList)>(76, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 77, 78 }, { 0x80000000 | 33, 34 }, { QMetaType::QStringList, 79 },
        }}),
        // Slot 'getMarkerByPosition'
        QtMocHelpers::SlotData<bool(int, QString &, MarkerProperties &)>(80, 2, QMC::AccessPrivate, QMetaType::Bool, {{
            { QMetaType::Int, 40 }, { 0x80000000 | 81, 82 }, { 0x80000000 | 83, 84 },
        }}),
        // Slot 'addLimit'
        QtMocHelpers::SlotData<void(double, QString, double, QString, double, double, bool)>(85, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Double, 86 }, { QMetaType::QString, 87 }, { QMetaType::Double, 88 }, { QMetaType::QString, 89 },
            { QMetaType::Double, 90 }, { QMetaType::Double, 91 }, { QMetaType::Bool, 92 },
        }}),
        // Slot 'addLimit'
        QtMocHelpers::SlotData<void(double, QString, double, QString, double, double)>(85, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::Double, 86 }, { QMetaType::QString, 87 }, { QMetaType::Double, 88 }, { QMetaType::QString, 89 },
            { QMetaType::Double, 90 }, { QMetaType::Double, 91 },
        }}),
        // Slot 'addLimit'
        QtMocHelpers::SlotData<void(double, QString, double, QString, double)>(85, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::Double, 86 }, { QMetaType::QString, 87 }, { QMetaType::Double, 88 }, { QMetaType::QString, 89 },
            { QMetaType::Double, 90 },
        }}),
        // Slot 'addLimit'
        QtMocHelpers::SlotData<void(double, QString, double, QString)>(85, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::Double, 86 }, { QMetaType::QString, 87 }, { QMetaType::Double, 88 }, { QMetaType::QString, 89 },
        }}),
        // Slot 'addLimit'
        QtMocHelpers::SlotData<void(double, QString, double)>(85, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::Double, 86 }, { QMetaType::QString, 87 }, { QMetaType::Double, 88 },
        }}),
        // Slot 'addLimit'
        QtMocHelpers::SlotData<void(double, QString)>(85, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::Double, 86 }, { QMetaType::QString, 87 },
        }}),
        // Slot 'addLimit'
        QtMocHelpers::SlotData<void(double)>(85, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void, {{
            { QMetaType::Double, 86 },
        }}),
        // Slot 'addLimit'
        QtMocHelpers::SlotData<void()>(85, 2, QMC::AccessPrivate | QMC::MethodCloned, QMetaType::Void),
        // Slot 'onLimitDeleteClicked'
        QtMocHelpers::SlotData<void(bool)>(93, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 2 },
        }}),
        // Slot 'removeLimit'
        QtMocHelpers::SlotData<void(QString)>(94, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 2 },
        }}),
        // Slot 'removeAllLimits'
        QtMocHelpers::SlotData<void()>(95, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'updateLimits'
        QtMocHelpers::SlotData<void()>(96, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'updateLimitNames'
        QtMocHelpers::SlotData<void()>(97, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onLimitsOffsetChanged'
        QtMocHelpers::SlotData<void(double)>(98, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Double, 99 },
        }}),
        // Slot 'getNumberOfLimits'
        QtMocHelpers::SlotData<int()>(100, 2, QMC::AccessPrivate, QMetaType::Int),
        // Slot 'getLimitByPosition'
        QtMocHelpers::SlotData<bool(int, QString &, LimitProperties &)>(101, 2, QMC::AccessPrivate, QMetaType::Bool, {{
            { QMetaType::Int, 2 }, { 0x80000000 | 81, 2 }, { 0x80000000 | 102, 2 },
        }}),
        // Slot 'coupleSpinBoxes'
        QtMocHelpers::SlotData<void()>(103, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'updateGridLayout'
        QtMocHelpers::SlotData<void(QGridLayout *)>(104, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 56, 2 },
        }}),
        // Slot 'updateAllPlots'
        QtMocHelpers::SlotData<void(const QString &)>(105, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 106 },
        }}),
        // Slot 'updateTracesInWidget'
        QtMocHelpers::SlotData<void(QWidget *, const QString &)>(107, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 108, 109 }, { QMetaType::QString, 106 },
        }}),
        // Slot 'calculate_Sparameter_trace'
        QtMocHelpers::SlotData<void(QString, QString)>(110, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 2 }, { QMetaType::QString, 2 },
        }}),
        // Slot 'updateSimulation'
        QtMocHelpers::SlotData<void(SchematicContent)>(111, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 112, 113 },
        }}),
        // Slot 'updateSimulation'
        QtMocHelpers::SlotData<void()>(111, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'updateSubstrate'
        QtMocHelpers::SlotData<void()>(114, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'exportSchematic'
        QtMocHelpers::SlotData<void()>(115, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotGammaCalculator'
        QtMocHelpers::SlotData<void()>(116, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotImpedanceCalculator'
        QtMocHelpers::SlotData<void()>(117, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotSwrS11Calculator'
        QtMocHelpers::SlotData<void()>(118, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotOctaveBWCalculator'
        QtMocHelpers::SlotData<void()>(119, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotRFPowerUnitCalculator'
        QtMocHelpers::SlotData<void()>(120, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotFrequencyToWavelengthCalculator'
        QtMocHelpers::SlotData<void()>(121, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotFreeSpaceLossCalculator'
        QtMocHelpers::SlotData<void()>(122, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotImageFrequencyCalculator'
        QtMocHelpers::SlotData<void()>(123, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotSecondaryImageFrequencyCalculator'
        QtMocHelpers::SlotData<void()>(124, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotVoltageDividerCalculator'
        QtMocHelpers::SlotData<void()>(125, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotParallelResistorsCalculator'
        QtMocHelpers::SlotData<void()>(126, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotSeriesCapacitorsCalculator'
        QtMocHelpers::SlotData<void()>(127, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'slotParallelInductorsCalculator'
        QtMocHelpers::SlotData<void()>(128, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<Qucs_S_SPAR_Viewer, qt_meta_tag_ZN18Qucs_S_SPAR_ViewerE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject Qucs_S_SPAR_Viewer::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18Qucs_S_SPAR_ViewerE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18Qucs_S_SPAR_ViewerE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN18Qucs_S_SPAR_ViewerE_t>.metaTypes,
    nullptr
} };

void Qucs_S_SPAR_Viewer::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<Qucs_S_SPAR_Viewer *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->slotHelpIntro(); break;
        case 1: _t->slotHelpAbout(); break;
        case 2: _t->slotHelpAboutQt(); break;
        case 3: _t->slotQuit(); break;
        case 4: _t->slotSave(); break;
        case 5: _t->slotSaveAs(); break;
        case 6: _t->slotLoadSession(); break;
        case 7: _t->slotSetLightTheme(); break;
        case 8: _t->slotSetDarkTheme(); break;
        case 9: _t->slotLoadCustomTheme(); break;
        case 10: _t->raiseWidgetsOnTabSelection((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 11: _t->addFile(); break;
        case 12: _t->addFiles((*reinterpret_cast<std::add_pointer_t<QStringList>>(_a[1]))); break;
        case 13: _t->removeFile(); break;
        case 14: _t->removeFile((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 15: _t->removeAllFiles(); break;
        case 16: _t->removeTracesByDataset((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 17: { QMap<QString,QList<double>> _r = _t->readQucsatorDataset((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QMap<QString,QList<double>>*>(_a[0]) = std::move(_r); }  break;
        case 18: { QMap<QString,QList<double>> _r = _t->readNGspiceData((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QMap<QString,QList<double>>*>(_a[0]) = std::move(_r); }  break;
        case 19: { QString _r = _t->extractSParamIndices((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])));
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 20: _t->applyDefaultVisualizations((*reinterpret_cast<std::add_pointer_t<QStringList>>(_a[1]))); break;
        case 21: _t->addOptionalTraces((*reinterpret_cast<std::add_pointer_t<QMap<QString,QList<double>>&>>(_a[1]))); break;
        case 22: _t->removeTraceByProps((*reinterpret_cast<std::add_pointer_t<DisplayMode>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<TraceProperties&>>(_a[3]))); break;
        case 23: _t->CreateFileWidgets((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 24: _t->CreateFileWidgets((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 25: _t->setupFileWatcher(); break;
        case 26: _t->fileChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 27: _t->directoryChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 28: _t->addTrace(); break;
        case 29: _t->addTrace((*reinterpret_cast<std::add_pointer_t<TraceInfo>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QColor>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[4]))); break;
        case 30: _t->addTrace((*reinterpret_cast<std::add_pointer_t<TraceInfo>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QColor>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3]))); break;
        case 31: _t->removeTrace(); break;
        case 32: _t->removeAllTraces(); break;
        case 33: _t->removeAll(); break;
        case 34: _t->removeAndCollapseRow((*reinterpret_cast<std::add_pointer_t<QGridLayout*>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2]))); break;
        case 35: { int _r = _t->getNumberOfTraces();
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 36: _t->cleanToolsDatasets((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 37: _t->cleanToolsDatasets(); break;
        case 38: _t->updateTracesCombo(); break;
        case 39: _t->updateDisplayType(); break;
        case 40: _t->changeTraceColor(); break;
        case 41: _t->changeTraceLineStyle(); break;
        case 42: _t->changeTraceWidth(); break;
        case 43: _t->changeMarkerLimits(); break;
        case 44: _t->changeMarkerLimits((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 45: _t->addMarker((*reinterpret_cast<std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 46: _t->addMarker((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 47: _t->addMarker(); break;
        case 48: _t->removeMarker(); break;
        case 49: _t->removeMarker((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 50: _t->removeAllMarkers(); break;
        case 51: { int _r = _t->getNumberOfMarkers();
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 52: _t->updateMarkerTable(); break;
        case 53: _t->updateMarkerNames(); break;
        case 54: _t->updateMarkerData((*reinterpret_cast<std::add_pointer_t<QTableWidget&>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<DisplayMode>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QStringList>>(_a[3]))); break;
        case 55: { bool _r = _t->getMarkerByPosition((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString&>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<MarkerProperties&>>(_a[3])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 56: _t->addLimit((*reinterpret_cast<std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[5])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[6])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[7]))); break;
        case 57: _t->addLimit((*reinterpret_cast<std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[5])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[6]))); break;
        case 58: _t->addLimit((*reinterpret_cast<std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[5]))); break;
        case 59: _t->addLimit((*reinterpret_cast<std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[4]))); break;
        case 60: _t->addLimit((*reinterpret_cast<std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[3]))); break;
        case 61: _t->addLimit((*reinterpret_cast<std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 62: _t->addLimit((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 63: _t->addLimit(); break;
        case 64: _t->onLimitDeleteClicked((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 65: _t->removeLimit((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 66: _t->removeAllLimits(); break;
        case 67: _t->updateLimits(); break;
        case 68: _t->updateLimitNames(); break;
        case 69: _t->onLimitsOffsetChanged((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 70: { int _r = _t->getNumberOfLimits();
            if (_a[0]) *reinterpret_cast<int*>(_a[0]) = std::move(_r); }  break;
        case 71: { bool _r = _t->getLimitByPosition((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString&>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<LimitProperties&>>(_a[3])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 72: _t->coupleSpinBoxes(); break;
        case 73: _t->updateGridLayout((*reinterpret_cast<std::add_pointer_t<QGridLayout*>>(_a[1]))); break;
        case 74: _t->updateAllPlots((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 75: _t->updateTracesInWidget((*reinterpret_cast<std::add_pointer_t<QWidget*>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 76: _t->calculate_Sparameter_trace((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 77: _t->updateSimulation((*reinterpret_cast<std::add_pointer_t<SchematicContent>>(_a[1]))); break;
        case 78: _t->updateSimulation(); break;
        case 79: _t->updateSubstrate(); break;
        case 80: _t->exportSchematic(); break;
        case 81: _t->slotGammaCalculator(); break;
        case 82: _t->slotImpedanceCalculator(); break;
        case 83: _t->slotSwrS11Calculator(); break;
        case 84: _t->slotOctaveBWCalculator(); break;
        case 85: _t->slotRFPowerUnitCalculator(); break;
        case 86: _t->slotFrequencyToWavelengthCalculator(); break;
        case 87: _t->slotFreeSpaceLossCalculator(); break;
        case 88: _t->slotImageFrequencyCalculator(); break;
        case 89: _t->slotSecondaryImageFrequencyCalculator(); break;
        case 90: _t->slotVoltageDividerCalculator(); break;
        case 91: _t->slotParallelResistorsCalculator(); break;
        case 92: _t->slotSeriesCapacitorsCalculator(); break;
        case 93: _t->slotParallelInductorsCalculator(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 34:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QGridLayout* >(); break;
            }
            break;
        case 73:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QGridLayout* >(); break;
            }
            break;
        case 75:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QWidget* >(); break;
            }
            break;
        }
    }
}

const QMetaObject *Qucs_S_SPAR_Viewer::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Qucs_S_SPAR_Viewer::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN18Qucs_S_SPAR_ViewerE_t>.strings))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int Qucs_S_SPAR_Viewer::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 94)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 94;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 94)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 94;
    }
    return _id;
}
QT_WARNING_POP
