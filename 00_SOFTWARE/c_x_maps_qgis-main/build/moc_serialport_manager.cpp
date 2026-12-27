/****************************************************************************
** Meta object code from reading C++ file 'serialport_manager.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../serialport_manager.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'serialport_manager.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_serialport_manager_t {
    QByteArrayData data[22];
    char stringdata0[210];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_serialport_manager_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_serialport_manager_t qt_meta_stringdata_serialport_manager = {
    {
QT_MOC_LITERAL(0, 0, 18), // "serialport_manager"
QT_MOC_LITERAL(1, 19, 11), // "gps_updated"
QT_MOC_LITERAL(2, 31, 0), // ""
QT_MOC_LITERAL(3, 32, 7), // "gpsData"
QT_MOC_LITERAL(4, 40, 10), // "vel_status"
QT_MOC_LITERAL(5, 51, 2), // "vG"
QT_MOC_LITERAL(6, 54, 16), // "init_serial_port"
QT_MOC_LITERAL(7, 71, 19), // "process_serial_data"
QT_MOC_LITERAL(8, 91, 13), // "on_ready_read"
QT_MOC_LITERAL(9, 105, 15), // "nmea_to_decimal"
QT_MOC_LITERAL(10, 121, 5), // "value"
QT_MOC_LITERAL(11, 127, 10), // "hemisphere"
QT_MOC_LITERAL(12, 138, 15), // "get_last_sunday"
QT_MOC_LITERAL(13, 154, 4), // "year"
QT_MOC_LITERAL(14, 159, 5), // "month"
QT_MOC_LITERAL(15, 165, 7), // "deg2rad"
QT_MOC_LITERAL(16, 173, 3), // "deg"
QT_MOC_LITERAL(17, 177, 12), // "gps_distance"
QT_MOC_LITERAL(18, 190, 4), // "lat1"
QT_MOC_LITERAL(19, 195, 4), // "lon1"
QT_MOC_LITERAL(20, 200, 4), // "lat2"
QT_MOC_LITERAL(21, 205, 4) // "lon2"

    },
    "serialport_manager\0gps_updated\0\0gpsData\0"
    "vel_status\0vG\0init_serial_port\0"
    "process_serial_data\0on_ready_read\0"
    "nmea_to_decimal\0value\0hemisphere\0"
    "get_last_sunday\0year\0month\0deg2rad\0"
    "deg\0gps_distance\0lat1\0lon1\0lat2\0lon2"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_serialport_manager[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       9,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   59,    2, 0x06 /* Public */,
       4,    1,   62,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       6,    0,   65,    2, 0x08 /* Private */,
       7,    1,   66,    2, 0x08 /* Private */,
       8,    0,   69,    2, 0x08 /* Private */,
       9,    2,   70,    2, 0x08 /* Private */,
      12,    2,   75,    2, 0x08 /* Private */,
      15,    1,   80,    2, 0x08 /* Private */,
      17,    4,   83,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::Double,    5,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QByteArray,    3,
    QMetaType::Void,
    QMetaType::Double, QMetaType::QString, QMetaType::QString,   10,   11,
    QMetaType::QDate, QMetaType::Int, QMetaType::Int,   13,   14,
    QMetaType::Double, QMetaType::Double,   16,
    QMetaType::Double, QMetaType::Double, QMetaType::Double, QMetaType::Double, QMetaType::Double,   18,   19,   20,   21,

       0        // eod
};

void serialport_manager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<serialport_manager *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->gps_updated((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 1: _t->vel_status((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 2: _t->init_serial_port(); break;
        case 3: _t->process_serial_data((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 4: _t->on_ready_read(); break;
        case 5: { double _r = _t->nmea_to_decimal((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const QString(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< double*>(_a[0]) = std::move(_r); }  break;
        case 6: { QDate _r = _t->get_last_sunday((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< QDate*>(_a[0]) = std::move(_r); }  break;
        case 7: { double _r = _t->deg2rad((*reinterpret_cast< double(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< double*>(_a[0]) = std::move(_r); }  break;
        case 8: { double _r = _t->gps_distance((*reinterpret_cast< double(*)>(_a[1])),(*reinterpret_cast< double(*)>(_a[2])),(*reinterpret_cast< double(*)>(_a[3])),(*reinterpret_cast< double(*)>(_a[4])));
            if (_a[0]) *reinterpret_cast< double*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (serialport_manager::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&serialport_manager::gps_updated)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (serialport_manager::*)(double );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&serialport_manager::vel_status)) {
                *result = 1;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject serialport_manager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_serialport_manager.data,
    qt_meta_data_serialport_manager,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *serialport_manager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *serialport_manager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_serialport_manager.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int serialport_manager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 9;
    }
    return _id;
}

// SIGNAL 0
void serialport_manager::gps_updated(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void serialport_manager::vel_status(double _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
