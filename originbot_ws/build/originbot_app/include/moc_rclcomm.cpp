/****************************************************************************
** Meta object code from reading C++ file 'rclcomm.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../src/originbot_desktop/originbot_app/include/rclcomm.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'rclcomm.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_rclcomm_t {
    QByteArrayData data[23];
    char stringdata0[303];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_rclcomm_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_rclcomm_t qt_meta_stringdata_rclcomm = {
    {
QT_MOC_LITERAL(0, 0, 7), // "rclcomm"
QT_MOC_LITERAL(1, 8, 13), // "emitUpdateMap"
QT_MOC_LITERAL(2, 22, 0), // ""
QT_MOC_LITERAL(3, 23, 3), // "img"
QT_MOC_LITERAL(4, 27, 22), // "emitUpdateLocalCostMap"
QT_MOC_LITERAL(5, 50, 9), // "RobotPose"
QT_MOC_LITERAL(6, 60, 4), // "pose"
QT_MOC_LITERAL(7, 65, 23), // "emitUpdateGlobalCostMap"
QT_MOC_LITERAL(8, 89, 19), // "emitUpdateRobotPose"
QT_MOC_LITERAL(9, 109, 20), // "emitUpdateLaserPoint"
QT_MOC_LITERAL(10, 130, 6), // "points"
QT_MOC_LITERAL(11, 137, 14), // "emitUpdatePath"
QT_MOC_LITERAL(12, 152, 19), // "emitUpdateLocalPath"
QT_MOC_LITERAL(13, 172, 12), // "emitOdomInfo"
QT_MOC_LITERAL(14, 185, 10), // "RobotState"
QT_MOC_LITERAL(15, 196, 5), // "state"
QT_MOC_LITERAL(16, 202, 9), // "pub2DPose"
QT_MOC_LITERAL(17, 212, 9), // "pub2DGoal"
QT_MOC_LITERAL(18, 222, 16), // "slot_cmd_control"
QT_MOC_LITERAL(19, 239, 27), // "GETHORIZONTALSLIADER_LINEAR"
QT_MOC_LITERAL(20, 267, 6), // "linear"
QT_MOC_LITERAL(21, 274, 24), // "GETHORIZONTALSLIADER_RAW"
QT_MOC_LITERAL(22, 299, 3) // "raw"

    },
    "rclcomm\0emitUpdateMap\0\0img\0"
    "emitUpdateLocalCostMap\0RobotPose\0pose\0"
    "emitUpdateGlobalCostMap\0emitUpdateRobotPose\0"
    "emitUpdateLaserPoint\0points\0emitUpdatePath\0"
    "emitUpdateLocalPath\0emitOdomInfo\0"
    "RobotState\0state\0pub2DPose\0pub2DGoal\0"
    "slot_cmd_control\0GETHORIZONTALSLIADER_LINEAR\0"
    "linear\0GETHORIZONTALSLIADER_RAW\0raw"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_rclcomm[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      13,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       8,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   79,    2, 0x06 /* Public */,
       4,    2,   82,    2, 0x06 /* Public */,
       7,    1,   87,    2, 0x06 /* Public */,
       8,    1,   90,    2, 0x06 /* Public */,
       9,    1,   93,    2, 0x06 /* Public */,
      11,    1,   96,    2, 0x06 /* Public */,
      12,    1,   99,    2, 0x06 /* Public */,
      13,    1,  102,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      16,    2,  105,    2, 0x0a /* Public */,
      17,    2,  110,    2, 0x0a /* Public */,
      18,    0,  115,    2, 0x0a /* Public */,
      19,    1,  116,    2, 0x0a /* Public */,
      21,    1,  119,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::QImage,    3,
    QMetaType::Void, QMetaType::QImage, 0x80000000 | 5,    3,    6,
    QMetaType::Void, QMetaType::QImage,    3,
    QMetaType::Void, 0x80000000 | 5,    6,
    QMetaType::Void, QMetaType::QPolygonF,   10,
    QMetaType::Void, QMetaType::QPolygonF,   10,
    QMetaType::Void, QMetaType::QPolygonF,   10,
    QMetaType::Void, 0x80000000 | 14,   15,

 // slots: parameters
    QMetaType::Void, QMetaType::QPointF, QMetaType::QPointF,    2,    2,
    QMetaType::Void, QMetaType::QPointF, QMetaType::QPointF,    2,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   20,
    QMetaType::Void, QMetaType::Int,   22,

       0        // eod
};

void rclcomm::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<rclcomm *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->emitUpdateMap((*reinterpret_cast< QImage(*)>(_a[1]))); break;
        case 1: _t->emitUpdateLocalCostMap((*reinterpret_cast< QImage(*)>(_a[1])),(*reinterpret_cast< RobotPose(*)>(_a[2]))); break;
        case 2: _t->emitUpdateGlobalCostMap((*reinterpret_cast< QImage(*)>(_a[1]))); break;
        case 3: _t->emitUpdateRobotPose((*reinterpret_cast< RobotPose(*)>(_a[1]))); break;
        case 4: _t->emitUpdateLaserPoint((*reinterpret_cast< QPolygonF(*)>(_a[1]))); break;
        case 5: _t->emitUpdatePath((*reinterpret_cast< QPolygonF(*)>(_a[1]))); break;
        case 6: _t->emitUpdateLocalPath((*reinterpret_cast< QPolygonF(*)>(_a[1]))); break;
        case 7: _t->emitOdomInfo((*reinterpret_cast< RobotState(*)>(_a[1]))); break;
        case 8: _t->pub2DPose((*reinterpret_cast< QPointF(*)>(_a[1])),(*reinterpret_cast< QPointF(*)>(_a[2]))); break;
        case 9: _t->pub2DGoal((*reinterpret_cast< QPointF(*)>(_a[1])),(*reinterpret_cast< QPointF(*)>(_a[2]))); break;
        case 10: _t->slot_cmd_control(); break;
        case 11: _t->GETHORIZONTALSLIADER_LINEAR((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 12: _t->GETHORIZONTALSLIADER_RAW((*reinterpret_cast< int(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (rclcomm::*)(QImage );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&rclcomm::emitUpdateMap)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (rclcomm::*)(QImage , RobotPose );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&rclcomm::emitUpdateLocalCostMap)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (rclcomm::*)(QImage );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&rclcomm::emitUpdateGlobalCostMap)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (rclcomm::*)(RobotPose );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&rclcomm::emitUpdateRobotPose)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (rclcomm::*)(QPolygonF );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&rclcomm::emitUpdateLaserPoint)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (rclcomm::*)(QPolygonF );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&rclcomm::emitUpdatePath)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (rclcomm::*)(QPolygonF );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&rclcomm::emitUpdateLocalPath)) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (rclcomm::*)(RobotState );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&rclcomm::emitOdomInfo)) {
                *result = 7;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject rclcomm::staticMetaObject = { {
    QMetaObject::SuperData::link<QThread::staticMetaObject>(),
    qt_meta_stringdata_rclcomm.data,
    qt_meta_data_rclcomm,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *rclcomm::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *rclcomm::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_rclcomm.stringdata0))
        return static_cast<void*>(this);
    return QThread::qt_metacast(_clname);
}

int rclcomm::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QThread::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 13)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 13)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 13;
    }
    return _id;
}

// SIGNAL 0
void rclcomm::emitUpdateMap(QImage _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void rclcomm::emitUpdateLocalCostMap(QImage _t1, RobotPose _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void rclcomm::emitUpdateGlobalCostMap(QImage _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void rclcomm::emitUpdateRobotPose(RobotPose _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void rclcomm::emitUpdateLaserPoint(QPolygonF _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void rclcomm::emitUpdatePath(QPolygonF _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void rclcomm::emitUpdateLocalPath(QPolygonF _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void rclcomm::emitOdomInfo(RobotState _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
