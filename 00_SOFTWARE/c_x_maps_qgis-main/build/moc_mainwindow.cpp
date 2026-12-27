/****************************************************************************
** Meta object code from reading C++ file 'mainwindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.8)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../mainwindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mainwindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.8. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MainWindow_t {
    QByteArrayData data[59];
    char stringdata0[956];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MainWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MainWindow_t qt_meta_stringdata_MainWindow = {
    {
QT_MOC_LITERAL(0, 0, 10), // "MainWindow"
QT_MOC_LITERAL(1, 11, 20), // "on_centerBtn_clicked"
QT_MOC_LITERAL(2, 32, 0), // ""
QT_MOC_LITERAL(3, 33, 20), // "on_zoomInBtn_clicked"
QT_MOC_LITERAL(4, 54, 21), // "on_zoomOutBtn_clicked"
QT_MOC_LITERAL(5, 76, 21), // "on_gpxOpenBtn_clicked"
QT_MOC_LITERAL(6, 98, 23), // "on_startTestBtn_clicked"
QT_MOC_LITERAL(7, 122, 22), // "on_stopTestBtn_clicked"
QT_MOC_LITERAL(8, 145, 21), // "on_gpxQuitBtn_clicked"
QT_MOC_LITERAL(9, 167, 23), // "on_saveRouteBtn_clicked"
QT_MOC_LITERAL(10, 191, 17), // "update_app_status"
QT_MOC_LITERAL(11, 209, 15), // "load_vector_map"
QT_MOC_LITERAL(12, 225, 21), // "simulate_route_points"
QT_MOC_LITERAL(13, 247, 16), // "set_gps_position"
QT_MOC_LITERAL(14, 264, 3), // "lon"
QT_MOC_LITERAL(15, 268, 3), // "lat"
QT_MOC_LITERAL(16, 272, 18), // "set_track_position"
QT_MOC_LITERAL(17, 291, 4), // "icon"
QT_MOC_LITERAL(18, 296, 8), // "open_gpx"
QT_MOC_LITERAL(19, 305, 7), // "gpxFile"
QT_MOC_LITERAL(20, 313, 21), // "set_elevation_graphic"
QT_MOC_LITERAL(21, 335, 13), // "get_gpx_files"
QT_MOC_LITERAL(22, 349, 27), // "on_tabWidget_currentChanged"
QT_MOC_LITERAL(23, 377, 5), // "index"
QT_MOC_LITERAL(24, 383, 18), // "toggle_view_places"
QT_MOC_LITERAL(25, 402, 6), // "status"
QT_MOC_LITERAL(26, 409, 17), // "toggle_view_fuels"
QT_MOC_LITERAL(27, 427, 21), // "toggle_view_infoLabel"
QT_MOC_LITERAL(28, 449, 21), // "toggle_view_nightMode"
QT_MOC_LITERAL(29, 471, 16), // "toggle_view_wifi"
QT_MOC_LITERAL(30, 488, 20), // "toggle_view_fullScrn"
QT_MOC_LITERAL(31, 509, 16), // "toggle_view_kl30"
QT_MOC_LITERAL(32, 526, 23), // "clear_elevation_graphic"
QT_MOC_LITERAL(33, 550, 12), // "map_rotation"
QT_MOC_LITERAL(34, 563, 4), // "lat1"
QT_MOC_LITERAL(35, 568, 4), // "lon1"
QT_MOC_LITERAL(36, 573, 4), // "lat2"
QT_MOC_LITERAL(37, 578, 4), // "lon2"
QT_MOC_LITERAL(38, 583, 15), // "set_route_layer"
QT_MOC_LITERAL(39, 599, 15), // "add_point_route"
QT_MOC_LITERAL(40, 615, 3), // "ele"
QT_MOC_LITERAL(41, 619, 12), // "add_waypoint"
QT_MOC_LITERAL(42, 632, 24), // "on_resetRouteBtn_clicked"
QT_MOC_LITERAL(43, 657, 11), // "reset_route"
QT_MOC_LITERAL(44, 669, 22), // "on_waypointBtn_clicked"
QT_MOC_LITERAL(45, 692, 19), // "app_update_callback"
QT_MOC_LITERAL(46, 712, 25), // "on_cntRotationBtn_clicked"
QT_MOC_LITERAL(47, 738, 20), // "on_cntCatBtn_clicked"
QT_MOC_LITERAL(48, 759, 21), // "on_cntHomeBtn_clicked"
QT_MOC_LITERAL(49, 781, 18), // "on_quitBtn_clicked"
QT_MOC_LITERAL(50, 800, 15), // "center_in_coord"
QT_MOC_LITERAL(51, 816, 20), // "on_clrGpsBtn_clicked"
QT_MOC_LITERAL(52, 837, 22), // "on_rmMarkerBtn_clicked"
QT_MOC_LITERAL(53, 860, 19), // "on_rstKmBtn_clicked"
QT_MOC_LITERAL(54, 880, 14), // "system_pwr_off"
QT_MOC_LITERAL(55, 895, 21), // "on_pwerOffBtn_clicked"
QT_MOC_LITERAL(56, 917, 19), // "on_getIpBtn_clicked"
QT_MOC_LITERAL(57, 937, 8), // "move_map"
QT_MOC_LITERAL(58, 946, 9) // "direction"

    },
    "MainWindow\0on_centerBtn_clicked\0\0"
    "on_zoomInBtn_clicked\0on_zoomOutBtn_clicked\0"
    "on_gpxOpenBtn_clicked\0on_startTestBtn_clicked\0"
    "on_stopTestBtn_clicked\0on_gpxQuitBtn_clicked\0"
    "on_saveRouteBtn_clicked\0update_app_status\0"
    "load_vector_map\0simulate_route_points\0"
    "set_gps_position\0lon\0lat\0set_track_position\0"
    "icon\0open_gpx\0gpxFile\0set_elevation_graphic\0"
    "get_gpx_files\0on_tabWidget_currentChanged\0"
    "index\0toggle_view_places\0status\0"
    "toggle_view_fuels\0toggle_view_infoLabel\0"
    "toggle_view_nightMode\0toggle_view_wifi\0"
    "toggle_view_fullScrn\0toggle_view_kl30\0"
    "clear_elevation_graphic\0map_rotation\0"
    "lat1\0lon1\0lat2\0lon2\0set_route_layer\0"
    "add_point_route\0ele\0add_waypoint\0"
    "on_resetRouteBtn_clicked\0reset_route\0"
    "on_waypointBtn_clicked\0app_update_callback\0"
    "on_cntRotationBtn_clicked\0"
    "on_cntCatBtn_clicked\0on_cntHomeBtn_clicked\0"
    "on_quitBtn_clicked\0center_in_coord\0"
    "on_clrGpsBtn_clicked\0on_rmMarkerBtn_clicked\0"
    "on_rstKmBtn_clicked\0system_pwr_off\0"
    "on_pwerOffBtn_clicked\0on_getIpBtn_clicked\0"
    "move_map\0direction"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MainWindow[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      45,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,  239,    2, 0x08 /* Private */,
       3,    0,  240,    2, 0x08 /* Private */,
       4,    0,  241,    2, 0x08 /* Private */,
       5,    0,  242,    2, 0x08 /* Private */,
       6,    0,  243,    2, 0x08 /* Private */,
       7,    0,  244,    2, 0x08 /* Private */,
       8,    0,  245,    2, 0x08 /* Private */,
       9,    0,  246,    2, 0x08 /* Private */,
      10,    0,  247,    2, 0x08 /* Private */,
      11,    0,  248,    2, 0x08 /* Private */,
      12,    0,  249,    2, 0x08 /* Private */,
      13,    2,  250,    2, 0x08 /* Private */,
      16,    3,  255,    2, 0x08 /* Private */,
      18,    1,  262,    2, 0x08 /* Private */,
      20,    0,  265,    2, 0x08 /* Private */,
      21,    0,  266,    2, 0x08 /* Private */,
      22,    1,  267,    2, 0x08 /* Private */,
      24,    1,  270,    2, 0x08 /* Private */,
      26,    1,  273,    2, 0x08 /* Private */,
      27,    1,  276,    2, 0x08 /* Private */,
      28,    1,  279,    2, 0x08 /* Private */,
      29,    1,  282,    2, 0x08 /* Private */,
      30,    1,  285,    2, 0x08 /* Private */,
      31,    1,  288,    2, 0x08 /* Private */,
      32,    0,  291,    2, 0x08 /* Private */,
      33,    4,  292,    2, 0x08 /* Private */,
      38,    0,  301,    2, 0x08 /* Private */,
      39,    3,  302,    2, 0x08 /* Private */,
      41,    3,  309,    2, 0x08 /* Private */,
      42,    0,  316,    2, 0x08 /* Private */,
      43,    0,  317,    2, 0x08 /* Private */,
      44,    0,  318,    2, 0x08 /* Private */,
      45,    0,  319,    2, 0x08 /* Private */,
      46,    0,  320,    2, 0x08 /* Private */,
      47,    0,  321,    2, 0x08 /* Private */,
      48,    0,  322,    2, 0x08 /* Private */,
      49,    0,  323,    2, 0x08 /* Private */,
      50,    2,  324,    2, 0x08 /* Private */,
      51,    0,  329,    2, 0x08 /* Private */,
      52,    0,  330,    2, 0x08 /* Private */,
      53,    0,  331,    2, 0x08 /* Private */,
      54,    0,  332,    2, 0x08 /* Private */,
      55,    0,  333,    2, 0x08 /* Private */,
      56,    0,  334,    2, 0x08 /* Private */,
      57,    1,  335,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Float, QMetaType::Float,   14,   15,
    QMetaType::Void, QMetaType::Bool, QMetaType::Float, QMetaType::Float,   17,   14,   15,
    QMetaType::Void, QMetaType::QString,   19,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   23,
    QMetaType::Void, QMetaType::Bool,   25,
    QMetaType::Void, QMetaType::Bool,   25,
    QMetaType::Void, QMetaType::Bool,   25,
    QMetaType::Void, QMetaType::Bool,   25,
    QMetaType::Void, QMetaType::Bool,   25,
    QMetaType::Void, QMetaType::Bool,   25,
    QMetaType::Void, QMetaType::Bool,   25,
    QMetaType::Void,
    QMetaType::Double, QMetaType::Float, QMetaType::Float, QMetaType::Float, QMetaType::Float,   34,   35,   36,   37,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Float, QMetaType::Float, QMetaType::Float,   15,   14,   40,
    QMetaType::Void, QMetaType::Float, QMetaType::Float, QMetaType::Float,   15,   14,   40,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Float, QMetaType::Float,   15,   14,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   58,

       0        // eod
};

void MainWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MainWindow *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->on_centerBtn_clicked(); break;
        case 1: _t->on_zoomInBtn_clicked(); break;
        case 2: _t->on_zoomOutBtn_clicked(); break;
        case 3: _t->on_gpxOpenBtn_clicked(); break;
        case 4: _t->on_startTestBtn_clicked(); break;
        case 5: _t->on_stopTestBtn_clicked(); break;
        case 6: _t->on_gpxQuitBtn_clicked(); break;
        case 7: _t->on_saveRouteBtn_clicked(); break;
        case 8: _t->update_app_status(); break;
        case 9: _t->load_vector_map(); break;
        case 10: _t->simulate_route_points(); break;
        case 11: _t->set_gps_position((*reinterpret_cast< float(*)>(_a[1])),(*reinterpret_cast< float(*)>(_a[2]))); break;
        case 12: _t->set_track_position((*reinterpret_cast< bool(*)>(_a[1])),(*reinterpret_cast< float(*)>(_a[2])),(*reinterpret_cast< float(*)>(_a[3]))); break;
        case 13: _t->open_gpx((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 14: _t->set_elevation_graphic(); break;
        case 15: _t->get_gpx_files(); break;
        case 16: _t->on_tabWidget_currentChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 17: _t->toggle_view_places((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 18: _t->toggle_view_fuels((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 19: _t->toggle_view_infoLabel((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 20: _t->toggle_view_nightMode((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 21: _t->toggle_view_wifi((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 22: _t->toggle_view_fullScrn((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 23: _t->toggle_view_kl30((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 24: _t->clear_elevation_graphic(); break;
        case 25: { double _r = _t->map_rotation((*reinterpret_cast< float(*)>(_a[1])),(*reinterpret_cast< float(*)>(_a[2])),(*reinterpret_cast< float(*)>(_a[3])),(*reinterpret_cast< float(*)>(_a[4])));
            if (_a[0]) *reinterpret_cast< double*>(_a[0]) = std::move(_r); }  break;
        case 26: _t->set_route_layer(); break;
        case 27: _t->add_point_route((*reinterpret_cast< float(*)>(_a[1])),(*reinterpret_cast< float(*)>(_a[2])),(*reinterpret_cast< float(*)>(_a[3]))); break;
        case 28: _t->add_waypoint((*reinterpret_cast< float(*)>(_a[1])),(*reinterpret_cast< float(*)>(_a[2])),(*reinterpret_cast< float(*)>(_a[3]))); break;
        case 29: _t->on_resetRouteBtn_clicked(); break;
        case 30: _t->reset_route(); break;
        case 31: _t->on_waypointBtn_clicked(); break;
        case 32: _t->app_update_callback(); break;
        case 33: _t->on_cntRotationBtn_clicked(); break;
        case 34: _t->on_cntCatBtn_clicked(); break;
        case 35: _t->on_cntHomeBtn_clicked(); break;
        case 36: _t->on_quitBtn_clicked(); break;
        case 37: _t->center_in_coord((*reinterpret_cast< float(*)>(_a[1])),(*reinterpret_cast< float(*)>(_a[2]))); break;
        case 38: _t->on_clrGpsBtn_clicked(); break;
        case 39: _t->on_rmMarkerBtn_clicked(); break;
        case 40: _t->on_rstKmBtn_clicked(); break;
        case 41: _t->system_pwr_off(); break;
        case 42: _t->on_pwerOffBtn_clicked(); break;
        case 43: _t->on_getIpBtn_clicked(); break;
        case 44: _t->move_map((*reinterpret_cast< QString(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MainWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_meta_stringdata_MainWindow.data,
    qt_meta_data_MainWindow,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MainWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MainWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MainWindow.stringdata0))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int MainWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 45)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 45;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 45)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 45;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
