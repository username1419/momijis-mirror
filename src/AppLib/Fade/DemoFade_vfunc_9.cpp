// AppLib::Fade::DemoFade vfunc_9: returns the signed byte at +0x1c.
//
// Retail span 0x004be300..0x004be308 (8 bytes).
#include <AppLib/Fade/DemoFade.h>

s32 AppLib::Fade::DemoFade::vfunc_9()
{
    return *(s8*)((u8*)this + 0x1c);
}
