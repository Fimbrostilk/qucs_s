/****************************************************************************
** Meta object code from reading C++ file 'schematic.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../qucs/schematic.h"
#include <QtGui/qtextcursor.h>
#include <QtGui/qscreen.h>
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'schematic.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN9SchematicE_t {};
} // unnamed namespace

template <> constexpr inline auto Schematic::qt_create_metaobjectdata<qt_meta_tag_ZN9SchematicE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "Schematic",
        "signalCursorPosChanged",
        "",
        "signalUndoState",
        "signalRedoState",
        "signalFileChanged",
        "signalComponentDeleted",
        "Component*",
        "slotScrollUp",
        "slotScrollDown",
        "slotScrollLeft",
        "slotScrollRight"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'signalCursorPosChanged'
        QtMocHelpers::SignalData<void(int, int, QString)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 2 }, { QMetaType::Int, 2 }, { QMetaType::QString, 2 },
        }}),
        // Signal 'signalUndoState'
        QtMocHelpers::SignalData<void(bool)>(3, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 2 },
        }}),
        // Signal 'signalRedoState'
        QtMocHelpers::SignalData<void(bool)>(4, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 2 },
        }}),
        // Signal 'signalFileChanged'
        QtMocHelpers::SignalData<void(bool)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 2 },
        }}),
        // Signal 'signalComponentDeleted'
        QtMocHelpers::SignalData<void(Component *)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 7, 2 },
        }}),
        // Slot 'slotScrollUp'
        QtMocHelpers::SlotData<void()>(8, 2, QMC::AccessProtected, QMetaType::Void),
        // Slot 'slotScrollDown'
        QtMocHelpers::SlotData<void()>(9, 2, QMC::AccessProtected, QMetaType::Void),
        // Slot 'slotScrollLeft'
        QtMocHelpers::SlotData<void()>(10, 2, QMC::AccessProtected, QMetaType::Void),
        // Slot 'slotScrollRight'
        QtMocHelpers::SlotData<void()>(11, 2, QMC::AccessProtected, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<Schematic, qt_meta_tag_ZN9SchematicE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject Schematic::staticMetaObject = { {
    QMetaObject::SuperData::link<Q3ScrollView::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9SchematicE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9SchematicE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN9SchematicE_t>.metaTypes,
    nullptr
} };

void Schematic::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<Schematic *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->signalCursorPosChanged((*reinterpret_cast<std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3]))); break;
        case 1: _t->signalUndoState((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->signalRedoState((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 3: _t->signalFileChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->signalComponentDeleted((*reinterpret_cast<std::add_pointer_t<Component*>>(_a[1]))); break;
        case 5: _t->slotScrollUp(); break;
        case 6: _t->slotScrollDown(); break;
        case 7: _t->slotScrollLeft(); break;
        case 8: _t->slotScrollRight(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (Schematic::*)(int , int , QString )>(_a, &Schematic::signalCursorPosChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (Schematic::*)(bool )>(_a, &Schematic::signalUndoState, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (Schematic::*)(bool )>(_a, &Schematic::signalRedoState, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (Schematic::*)(bool )>(_a, &Schematic::signalFileChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (Schematic::*)(Component * )>(_a, &Schematic::signalComponentDeleted, 4))
            return;
    }
}

const QMetaObject *Schematic::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Schematic::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN9SchematicE_t>.strings))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "QucsDoc"))
        return static_cast< QucsDoc*>(this);
    return Q3ScrollView::qt_metacast(_clname);
}

int Schematic::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = Q3ScrollView::qt_metacall(_c, _id, _a);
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
void Schematic::signalCursorPosChanged(int _t1, int _t2, QString _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1, _t2, _t3);
}

// SIGNAL 1
void Schematic::signalUndoState(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void Schematic::signalRedoState(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void Schematic::signalFileChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void Schematic::signalComponentDeleted(Component * _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}
QT_WARNING_POP
