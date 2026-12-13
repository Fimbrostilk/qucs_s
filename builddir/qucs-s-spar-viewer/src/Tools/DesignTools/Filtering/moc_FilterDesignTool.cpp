/****************************************************************************
** Meta object code from reading C++ file 'FilterDesignTool.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../qucs-s-spar-viewer/src/Tools/DesignTools/Filtering/FilterDesignTool.h"
#include <QtGui/qtextcursor.h>
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'FilterDesignTool.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN16FilterDesignToolE_t {};
} // unnamed namespace

template <> constexpr inline auto FilterDesignTool::qt_create_metaobjectdata<qt_meta_tag_ZN16FilterDesignToolE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "FilterDesignTool",
        "updateSchematic",
        "",
        "SchematicContent",
        "updateSimulation",
        "UpdateDesignParameters",
        "ResposeComboChanged",
        "ImplementationComboChanged",
        "EllipticTypeChanged",
        "openResonatorValuesDialog",
        "setAdjustableResonatorVariables_DirectCoupled",
        "showDocumentation"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'updateSchematic'
        QtMocHelpers::SignalData<void(SchematicContent)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 2 },
        }}),
        // Signal 'updateSimulation'
        QtMocHelpers::SignalData<void(SchematicContent)>(4, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 2 },
        }}),
        // Slot 'UpdateDesignParameters'
        QtMocHelpers::SlotData<void()>(5, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'ResposeComboChanged'
        QtMocHelpers::SlotData<void()>(6, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'ImplementationComboChanged'
        QtMocHelpers::SlotData<void(int)>(7, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 2 },
        }}),
        // Slot 'EllipticTypeChanged'
        QtMocHelpers::SlotData<void()>(8, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'openResonatorValuesDialog'
        QtMocHelpers::SlotData<void()>(9, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'setAdjustableResonatorVariables_DirectCoupled'
        QtMocHelpers::SlotData<void()>(10, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'showDocumentation'
        QtMocHelpers::SlotData<void()>(11, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<FilterDesignTool, qt_meta_tag_ZN16FilterDesignToolE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject FilterDesignTool::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16FilterDesignToolE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16FilterDesignToolE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN16FilterDesignToolE_t>.metaTypes,
    nullptr
} };

void FilterDesignTool::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<FilterDesignTool *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->updateSchematic((*reinterpret_cast<std::add_pointer_t<SchematicContent>>(_a[1]))); break;
        case 1: _t->updateSimulation((*reinterpret_cast<std::add_pointer_t<SchematicContent>>(_a[1]))); break;
        case 2: _t->UpdateDesignParameters(); break;
        case 3: _t->ResposeComboChanged(); break;
        case 4: _t->ImplementationComboChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 5: _t->EllipticTypeChanged(); break;
        case 6: _t->openResonatorValuesDialog(); break;
        case 7: _t->setAdjustableResonatorVariables_DirectCoupled(); break;
        case 8: _t->showDocumentation(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (FilterDesignTool::*)(SchematicContent )>(_a, &FilterDesignTool::updateSchematic, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (FilterDesignTool::*)(SchematicContent )>(_a, &FilterDesignTool::updateSimulation, 1))
            return;
    }
}

const QMetaObject *FilterDesignTool::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *FilterDesignTool::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16FilterDesignToolE_t>.strings))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int FilterDesignTool::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 9;
    }
    return _id;
}

// SIGNAL 0
void FilterDesignTool::updateSchematic(SchematicContent _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void FilterDesignTool::updateSimulation(SchematicContent _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}
QT_WARNING_POP
