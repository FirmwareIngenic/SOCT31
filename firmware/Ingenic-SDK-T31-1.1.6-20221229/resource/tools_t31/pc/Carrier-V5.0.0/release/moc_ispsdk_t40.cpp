/****************************************************************************
** Meta object code from reading C++ file 'ispsdk_t40.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.12)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../Chip/T40/ispsdk_t40.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ispsdk_t40.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.12. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ISPSDK_t40_t {
    QByteArrayData data[8];
    char stringdata0[89];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ISPSDK_t40_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ISPSDK_t40_t qt_meta_stringdata_ISPSDK_t40 = {
    {
QT_MOC_LITERAL(0, 0, 10), // "ISPSDK_t40"
QT_MOC_LITERAL(1, 11, 15), // "AdrEnableSwitch"
QT_MOC_LITERAL(2, 27, 0), // ""
QT_MOC_LITERAL(3, 28, 2), // "on"
QT_MOC_LITERAL(4, 31, 17), // "DefogEnableSwitch"
QT_MOC_LITERAL(5, 49, 11), // "AdrRatioSet"
QT_MOC_LITERAL(6, 61, 14), // "SinterRatioSet"
QT_MOC_LITERAL(7, 76, 12) // "MdnsRatioSet"

    },
    "ISPSDK_t40\0AdrEnableSwitch\0\0on\0"
    "DefogEnableSwitch\0AdrRatioSet\0"
    "SinterRatioSet\0MdnsRatioSet"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ISPSDK_t40[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   39,    2, 0x0a /* Public */,
       4,    1,   42,    2, 0x0a /* Public */,
       5,    0,   45,    2, 0x0a /* Public */,
       6,    0,   46,    2, 0x0a /* Public */,
       7,    0,   47,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void ISPSDK_t40::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ISPSDK_t40 *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->AdrEnableSwitch((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->DefogEnableSwitch((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 2: _t->AdrRatioSet(); break;
        case 3: _t->SinterRatioSet(); break;
        case 4: _t->MdnsRatioSet(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject ISPSDK_t40::staticMetaObject = { {
    &QDialog::staticMetaObject,
    qt_meta_stringdata_ISPSDK_t40.data,
    qt_meta_data_ISPSDK_t40,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ISPSDK_t40::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ISPSDK_t40::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ISPSDK_t40.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int ISPSDK_t40::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 5;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
