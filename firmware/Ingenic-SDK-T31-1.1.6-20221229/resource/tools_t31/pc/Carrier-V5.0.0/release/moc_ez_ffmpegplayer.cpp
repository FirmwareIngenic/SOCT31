/****************************************************************************
** Meta object code from reading C++ file 'ez_ffmpegplayer.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.12)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../Chip/Txx/ffmpeg/ez_ffmpegplayer.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ez_ffmpegplayer.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.12. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ez_FFMPEG__ez_FFmpegPlayer_t {
    QByteArrayData data[3];
    char stringdata0[39];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ez_FFMPEG__ez_FFmpegPlayer_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ez_FFMPEG__ez_FFmpegPlayer_t qt_meta_stringdata_ez_FFMPEG__ez_FFmpegPlayer = {
    {
QT_MOC_LITERAL(0, 0, 26), // "ez_FFMPEG::ez_FFmpegPlayer"
QT_MOC_LITERAL(1, 27, 10), // "flushImage"
QT_MOC_LITERAL(2, 38, 0) // ""

    },
    "ez_FFMPEG::ez_FFmpegPlayer\0flushImage\0"
    ""
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ez_FFMPEG__ez_FFmpegPlayer[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       1,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   19,    2, 0x06 /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::QImage,    2,

       0        // eod
};

void ez_FFMPEG::ez_FFmpegPlayer::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ez_FFmpegPlayer *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->flushImage((*reinterpret_cast< QImage(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (ez_FFmpegPlayer::*)(QImage );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ez_FFmpegPlayer::flushImage)) {
                *result = 0;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject ez_FFMPEG::ez_FFmpegPlayer::staticMetaObject = { {
    &QThread::staticMetaObject,
    qt_meta_stringdata_ez_FFMPEG__ez_FFmpegPlayer.data,
    qt_meta_data_ez_FFMPEG__ez_FFmpegPlayer,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ez_FFMPEG::ez_FFmpegPlayer::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ez_FFMPEG::ez_FFmpegPlayer::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ez_FFMPEG__ez_FFmpegPlayer.stringdata0))
        return static_cast<void*>(this);
    return QThread::qt_metacast(_clname);
}

int ez_FFMPEG::ez_FFmpegPlayer::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QThread::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 1)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 1)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 1;
    }
    return _id;
}

// SIGNAL 0
void ez_FFMPEG::ez_FFmpegPlayer::flushImage(QImage _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
