/****************************************************************************
** Meta object code from reading C++ file 'ble_manager.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../ble_manager.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ble_manager.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_BleManager_t {
    QByteArrayData data[29];
    char stringdata0[480];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_BleManager_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_BleManager_t qt_meta_stringdata_BleManager = {
    {
QT_MOC_LITERAL(0, 0, 10), // "BleManager"
QT_MOC_LITERAL(1, 11, 15), // "messageReceived"
QT_MOC_LITERAL(2, 27, 0), // ""
QT_MOC_LITERAL(3, 28, 7), // "message"
QT_MOC_LITERAL(4, 36, 17), // "connectionChanged"
QT_MOC_LITERAL(5, 54, 9), // "connected"
QT_MOC_LITERAL(6, 64, 9), // "addDevice"
QT_MOC_LITERAL(7, 74, 20), // "QBluetoothDeviceInfo"
QT_MOC_LITERAL(8, 95, 6), // "device"
QT_MOC_LITERAL(9, 102, 23), // "deviceDiscoveryFinished"
QT_MOC_LITERAL(10, 126, 17), // "serviceDiscovered"
QT_MOC_LITERAL(11, 144, 14), // "QBluetoothUuid"
QT_MOC_LITERAL(12, 159, 4), // "uuid"
QT_MOC_LITERAL(13, 164, 24), // "serviceDiscoveryFinished"
QT_MOC_LITERAL(14, 189, 19), // "controllerConnected"
QT_MOC_LITERAL(15, 209, 22), // "controllerDisconnected"
QT_MOC_LITERAL(16, 232, 22), // "controllerStateChanged"
QT_MOC_LITERAL(17, 255, 37), // "QLowEnergyController::Control..."
QT_MOC_LITERAL(18, 293, 5), // "state"
QT_MOC_LITERAL(19, 299, 19), // "serviceStateChanged"
QT_MOC_LITERAL(20, 319, 31), // "QLowEnergyService::ServiceState"
QT_MOC_LITERAL(21, 351, 15), // "updateCharValue"
QT_MOC_LITERAL(22, 367, 24), // "QLowEnergyCharacteristic"
QT_MOC_LITERAL(23, 392, 14), // "characteristic"
QT_MOC_LITERAL(24, 407, 5), // "value"
QT_MOC_LITERAL(25, 413, 17), // "descriptorWritten"
QT_MOC_LITERAL(26, 431, 20), // "QLowEnergyDescriptor"
QT_MOC_LITERAL(27, 452, 10), // "descriptor"
QT_MOC_LITERAL(28, 463, 16) // "reconnectTimeout"

    },
    "BleManager\0messageReceived\0\0message\0"
    "connectionChanged\0connected\0addDevice\0"
    "QBluetoothDeviceInfo\0device\0"
    "deviceDiscoveryFinished\0serviceDiscovered\0"
    "QBluetoothUuid\0uuid\0serviceDiscoveryFinished\0"
    "controllerConnected\0controllerDisconnected\0"
    "controllerStateChanged\0"
    "QLowEnergyController::ControllerState\0"
    "state\0serviceStateChanged\0"
    "QLowEnergyService::ServiceState\0"
    "updateCharValue\0QLowEnergyCharacteristic\0"
    "characteristic\0value\0descriptorWritten\0"
    "QLowEnergyDescriptor\0descriptor\0"
    "reconnectTimeout"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_BleManager[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      13,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   79,    2, 0x06 /* Public */,
       4,    1,   82,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       6,    1,   85,    2, 0x08 /* Private */,
       9,    0,   88,    2, 0x08 /* Private */,
      10,    1,   89,    2, 0x08 /* Private */,
      13,    0,   92,    2, 0x08 /* Private */,
      14,    0,   93,    2, 0x08 /* Private */,
      15,    0,   94,    2, 0x08 /* Private */,
      16,    1,   95,    2, 0x08 /* Private */,
      19,    1,   98,    2, 0x08 /* Private */,
      21,    2,  101,    2, 0x08 /* Private */,
      25,    2,  106,    2, 0x08 /* Private */,
      28,    0,  111,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::Bool,    5,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 7,    8,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 11,   12,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 17,   18,
    QMetaType::Void, 0x80000000 | 20,   18,
    QMetaType::Void, 0x80000000 | 22, QMetaType::QByteArray,   23,   24,
    QMetaType::Void, 0x80000000 | 26, QMetaType::QByteArray,   27,   24,
    QMetaType::Void,

       0        // eod
};

void BleManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<BleManager *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->messageReceived((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 1: _t->connectionChanged((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 2: _t->addDevice((*reinterpret_cast< const QBluetoothDeviceInfo(*)>(_a[1]))); break;
        case 3: _t->deviceDiscoveryFinished(); break;
        case 4: _t->serviceDiscovered((*reinterpret_cast< const QBluetoothUuid(*)>(_a[1]))); break;
        case 5: _t->serviceDiscoveryFinished(); break;
        case 6: _t->controllerConnected(); break;
        case 7: _t->controllerDisconnected(); break;
        case 8: _t->controllerStateChanged((*reinterpret_cast< QLowEnergyController::ControllerState(*)>(_a[1]))); break;
        case 9: _t->serviceStateChanged((*reinterpret_cast< QLowEnergyService::ServiceState(*)>(_a[1]))); break;
        case 10: _t->updateCharValue((*reinterpret_cast< const QLowEnergyCharacteristic(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 11: _t->descriptorWritten((*reinterpret_cast< const QLowEnergyDescriptor(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 12: _t->reconnectTimeout(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 2:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QBluetoothDeviceInfo >(); break;
            }
            break;
        case 4:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QBluetoothUuid >(); break;
            }
            break;
        case 8:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QLowEnergyController::ControllerState >(); break;
            }
            break;
        case 9:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QLowEnergyService::ServiceState >(); break;
            }
            break;
        case 10:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QLowEnergyCharacteristic >(); break;
            }
            break;
        case 11:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QLowEnergyDescriptor >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (BleManager::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BleManager::messageReceived)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (BleManager::*)(bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BleManager::connectionChanged)) {
                *result = 1;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject BleManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_BleManager.data,
    qt_meta_data_BleManager,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *BleManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *BleManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_BleManager.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int BleManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 13)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 13)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    }
    return _id;
}

// SIGNAL 0
void BleManager::messageReceived(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void BleManager::connectionChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
