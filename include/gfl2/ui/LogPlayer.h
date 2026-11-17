#ifndef MOMIJIS_GFL2_UI_LOGPLAYER_H
#define MOMIJIS_GFL2_UI_LOGPLAYER_H

#include <nn/types.h>

// gfl2::ui::LogPlayer (RTTI index 1432, typeinfo 0x00625ec4), 0x10 bytes.
// vtables: 0x00648c3c
class LogRecorder;

namespace gfl2
{
namespace ui
{
class LogPlayer
{
public:
    virtual ~LogPlayer();                        // +0x00 0x0034fbac _ZN4gfl22ui9LogPlayerD1Ev

private:
    // vptr at +0x0
    LogRecorder * pLogRecorder;    // 0x4
    u32 playIndex;    // 0x8
    s32 endFrameIndex;    // 0xc
};

typedef char __size_check_LogPlayer[(sizeof(LogPlayer) == 0x10) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_LOGPLAYER_H
