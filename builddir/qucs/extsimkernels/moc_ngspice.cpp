/****************************************************************************
** Meta object code from reading C++ file 'ngspice.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../qucs/extsimkernels/ngspice.h"
#include <QtGui/qtextcursor.h>
#include <QtGui/qscreen.h>
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ngspice.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN7NgspiceE_t {};
} // unnamed namespace

template <> constexpr inline auto Ngspice::qt_create_metaobjectdata<qt_meta_tag_ZN7NgspiceE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "Ngspice",
        "slotSimulate",
        "",
        "slotProcessOutput"
    };

    QtMocHelpers::UintData qt_methods {
        // Slot 'slotSimulate'
        QtMocHelpers::SlotData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'slotProcessOutput'
        QtMocHelpers::SlotData<void()>(3, 2, QMC::AccessProtected, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<Ngspice, qt_meta_tag_ZN7NgspiceE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject Ngspice::staticMetaObject = { {
    QMetaObject::SuperData::link<AbstractSpiceKernel::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN7NgspiceE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN7NgspiceE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN7NgspiceE_t>.metaTypes,
    nullptr
} };

void Ngspice::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<Ngspice *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->slotSimulate(); break;
        case 1: _t->slotProcessOutput(); break;
        default: ;
        }
    }
    (void)_a;
}

const QMetaObject *Ngspice::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Ngspice::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN7NgspiceE_t>.strings))
        return static_cast<void*>(this);
    return AbstractSpiceKernel::qt_metacast(_clname);
}

int Ngspice::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = AbstractSpiceKernel::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 2;
    }
    return _id;
}
QT_WARNING_POP
