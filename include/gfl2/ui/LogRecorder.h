#ifndef MOMIJIS_GFL2_UI_LOGRECORDER_H
#define MOMIJIS_GFL2_UI_LOGRECORDER_H

#include <nn/types.h>

// gfl2::ui::LogRecorder (RTTI index 1414, typeinfo 0x00625e00), 0x18 bytes.
// vtables: 0x0064888c
class DeviceImplementer;

namespace gfl2
{
namespace ui
{
class LogRecorder
{
public:
    virtual ~LogRecorder();                      // +0x00 0x0034d9b8 _ZN4gfl22ui11LogRecorderD1Ev

private:
    // vptr at +0x0
    DeviceImplementer * pDeviceImplementer;    // 0x4
    void * pFrames;    // 0x8
    u32 frameCount;    // 0xc
    u32 capacity;    // 0x10
    bool ownsBuffer;    // 0x14
    bool flag0x15;    // 0x15
    u8 m_unk16[0x2];                             // 0x16
};

typedef char __size_check_LogRecorder[(sizeof(LogRecorder) == 0x18) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_LOGRECORDER_H
