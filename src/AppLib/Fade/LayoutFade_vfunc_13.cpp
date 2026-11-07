// AppLib::Fade::LayoutFade vfunc_13: returns the signed byte at +0x70.
//
// Retail span 0x003d4b18..0x003d4b20 (8 bytes).
#include <AppLib/Fade/LayoutFade.h>

s32 AppLib::Fade::LayoutFade::vfunc_13()
{
    return *(s8*)((u8*)this + 0x70);
}
