// AppLib::Fade::LayoutFade vfunc_12: sets the flag at +0x70.
//
// Retail span 0x003d49b0..0x003d49bc (12 bytes).
#include <AppLib/Fade/LayoutFade.h>

void AppLib::Fade::LayoutFade::vfunc_12()
{
    *(u8*)((u8*)this + 0x70) = 1;
}
