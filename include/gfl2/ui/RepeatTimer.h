#ifndef MOMIJIS_GFL2_UI_REPEATTIMER_H
#define MOMIJIS_GFL2_UI_REPEATTIMER_H

#include <nn/types.h>

// gfl2::ui::RepeatTimer (RTTI index 1415, typeinfo 0x00625e08), 0x10 bytes.
// vtables: 0x0064889c
namespace gfl2
{
namespace ui
{
class RepeatTimer
{
public:
    virtual ~RepeatTimer();                      // +0x00 0x0034da54 _ZN4gfl22ui11RepeatTimerD1Ev

private:
    // vptr at +0x0
    u32 initialDelay;    // 0x4
    u32 repeatInterval;    // 0x8
    u32 countdown;    // 0xc
};

typedef char __size_check_RepeatTimer[(sizeof(RepeatTimer) == 0x10) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_REPEATTIMER_H
