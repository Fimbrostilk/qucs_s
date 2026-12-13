/****************************************************************************
** Meta object code from reading C++ file 'LoadSpecificationWidget.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../../qucs-s-spar-viewer/src/Tools/DesignTools/MatchingNetwork/LoadSpecificationWidget.h"
#include <QtGui/qtextcursor.h>
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'LoadSpecificationWidget.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN23LoadSpecificationWidgetE_t {};
} // unnamed namespace

template <> constexpr inline auto LoadSpecificationWidget::qt_create_metaobjectdata<qt_meta_tag_ZN23LoadSpecificationWidgetE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "LoadSpecificationWidget",
        "impedanceChanged",
        "",
        "reflectionCoefficientChanged",
        "sParametersChanged",
        "collapsedStateChanged",
        "collapsed",
        "onImpedanceChanged",
        "onReflectionCoefficientChanged",
        "onFormatChanged",
        "onInputMethodChanged",
        "onBrowseFile",
        "onSParameterChanged",
        "onToggleCollapse"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'impedanceChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'reflectionCoefficientChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'sParametersChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'collapsedStateChanged'
        QtMocHelpers::SignalData<void(bool)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 6 },
        }}),
        // Slot 'onImpedanceChanged'
        QtMocHelpers::SlotData<void()>(7, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onReflectionCoefficientChanged'
        QtMocHelpers::SlotData<void()>(8, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onFormatChanged'
        QtMocHelpers::SlotData<void()>(9, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onInputMethodChanged'
        QtMocHelpers::SlotData<void()>(10, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onBrowseFile'
        QtMocHelpers::SlotData<void()>(11, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onSParameterChanged'
        QtMocHelpers::SlotData<void()>(12, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onToggleCollapse'
        QtMocHelpers::SlotData<void()>(13, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<LoadSpecificationWidget, qt_meta_tag_ZN23LoadSpecificationWidgetE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject LoadSpecificationWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QGroupBox::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN23LoadSpecificationWidgetE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN23LoadSpecificationWidgetE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN23LoadSpecificationWidgetE_t>.metaTypes,
    nullptr
} };

void LoadSpecificationWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<LoadSpecificationWidget *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->impedanceChanged(); break;
        case 1: _t->reflectionCoefficientChanged(); break;
        case 2: _t->sParametersChanged(); break;
        case 3: _t->collapsedStateChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->onImpedanceChanged(); break;
        case 5: _t->onReflectionCoefficientChanged(); break;
        case 6: _t->onFormatChanged(); break;
        case 7: _t->onInputMethodChanged(); break;
        case 8: _t->onBrowseFile(); break;
        case 9: _t->onSParameterChanged(); break;
        case 10: _t->onToggleCollapse(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (LoadSpecificationWidget::*)()>(_a, &LoadSpecificationWidget::impedanceChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (LoadSpecificationWidget::*)()>(_a, &LoadSpecificationWidget::reflectionCoefficientChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (LoadSpecificationWidget::*)()>(_a, &LoadSpecificationWidget::sParametersChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (LoadSpecificationWidget::*)(bool )>(_a, &LoadSpecificationWidget::collapsedStateChanged, 3))
            return;
    }
}

const QMetaObject *LoadSpecificationWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *LoadSpecificationWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN23LoadSpecificationWidgetE_t>.strings))
        return static_cast<void*>(this);
    return QGroupBox::qt_metacast(_clname);
}

int LoadSpecificationWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QGroupBox::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 11;
    }
    return _id;
}

// SIGNAL 0
void LoadSpecificationWidget::impedanceChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void LoadSpecificationWidget::reflectionCoefficientChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void LoadSpecificationWidget::sParametersChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void LoadSpecificationWidget::collapsedStateChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}
QT_WARNING_POP
