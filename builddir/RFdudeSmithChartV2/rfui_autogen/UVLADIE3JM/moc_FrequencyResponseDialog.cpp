/****************************************************************************
** Meta object code from reading C++ file 'FrequencyResponseDialog.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../RFdudeSmithChartV2/src/FrequencyResponseDialog.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'FrequencyResponseDialog.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN23FrequencyResponseDialogE_t {};
} // unnamed namespace

template <> constexpr inline auto FrequencyResponseDialog::qt_create_metaobjectdata<qt_meta_tag_ZN23FrequencyResponseDialogE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "FrequencyResponseDialog",
        "frequencySelected",
        "",
        "frequencyMHz",
        "displayOptionsChanged",
        "gmax",
        "k",
        "b1",
        "automaticScale",
        "ceilingDb",
        "floorDb",
        "divisionDb",
        "s11",
        "s12",
        "s21",
        "s22",
        "vswr",
        "sweepChanged",
        "startMHz",
        "stopMHz",
        "points",
        "logarithmic",
        "portOhms",
        "terminated",
        "frequencyTuneRequested",
        "direction"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'frequencySelected'
        QtMocHelpers::SignalData<void(double)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 },
        }}),
        // Signal 'displayOptionsChanged'
        QtMocHelpers::SignalData<void(bool, bool, bool, bool, double, double, double, bool, bool, bool, bool, bool)>(4, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 5 }, { QMetaType::Bool, 6 }, { QMetaType::Bool, 7 }, { QMetaType::Bool, 8 },
            { QMetaType::Double, 9 }, { QMetaType::Double, 10 }, { QMetaType::Double, 11 }, { QMetaType::Bool, 12 },
            { QMetaType::Bool, 13 }, { QMetaType::Bool, 14 }, { QMetaType::Bool, 15 }, { QMetaType::Bool, 16 },
        }}),
        // Signal 'sweepChanged'
        QtMocHelpers::SignalData<void(double, double, int, bool, double, bool)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 18 }, { QMetaType::Double, 19 }, { QMetaType::Int, 20 }, { QMetaType::Bool, 21 },
            { QMetaType::Double, 22 }, { QMetaType::Bool, 23 },
        }}),
        // Signal 'frequencyTuneRequested'
        QtMocHelpers::SignalData<void(int)>(24, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 25 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<FrequencyResponseDialog, qt_meta_tag_ZN23FrequencyResponseDialogE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject FrequencyResponseDialog::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN23FrequencyResponseDialogE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN23FrequencyResponseDialogE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN23FrequencyResponseDialogE_t>.metaTypes,
    nullptr
} };

void FrequencyResponseDialog::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<FrequencyResponseDialog *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->frequencySelected((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 1: _t->displayOptionsChanged((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[5])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[6])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[7])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[8])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[9])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[10])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[11])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[12]))); break;
        case 2: _t->sweepChanged((*reinterpret_cast<std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<int>>(_a[3])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[4])),(*reinterpret_cast<std::add_pointer_t<double>>(_a[5])),(*reinterpret_cast<std::add_pointer_t<bool>>(_a[6]))); break;
        case 3: _t->frequencyTuneRequested((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (FrequencyResponseDialog::*)(double )>(_a, &FrequencyResponseDialog::frequencySelected, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (FrequencyResponseDialog::*)(bool , bool , bool , bool , double , double , double , bool , bool , bool , bool , bool )>(_a, &FrequencyResponseDialog::displayOptionsChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (FrequencyResponseDialog::*)(double , double , int , bool , double , bool )>(_a, &FrequencyResponseDialog::sweepChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (FrequencyResponseDialog::*)(int )>(_a, &FrequencyResponseDialog::frequencyTuneRequested, 3))
            return;
    }
}

const QMetaObject *FrequencyResponseDialog::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *FrequencyResponseDialog::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN23FrequencyResponseDialogE_t>.strings))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int FrequencyResponseDialog::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void FrequencyResponseDialog::frequencySelected(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void FrequencyResponseDialog::displayOptionsChanged(bool _t1, bool _t2, bool _t3, bool _t4, double _t5, double _t6, double _t7, bool _t8, bool _t9, bool _t10, bool _t11, bool _t12)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, _t10, _t11, _t12);
}

// SIGNAL 2
void FrequencyResponseDialog::sweepChanged(double _t1, double _t2, int _t3, bool _t4, double _t5, bool _t6)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1, _t2, _t3, _t4, _t5, _t6);
}

// SIGNAL 3
void FrequencyResponseDialog::frequencyTuneRequested(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}
QT_WARNING_POP
