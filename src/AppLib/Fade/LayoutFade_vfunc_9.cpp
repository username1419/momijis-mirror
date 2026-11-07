// AppLib::Fade::LayoutFade vfunc_9: returns the signed byte at +0x68.
//
// Retail span 0x004be2b4..0x004be2bc (8 bytes).
#include <AppLib/Fade/LayoutFade.h>

s32 AppLib::Fade::LayoutFade::vfunc_9()
{
    return *(s8*)((u8*)this + 0x68);
}
