// AppLib::Fade::DemoFade vfunc_7: idle - the state byte at +0xc is 0.
//
// Retail span 0x003d58d4..0x003d58e8 (20 bytes).
#include <AppLib/Fade/DemoFade.h>

bool AppLib::Fade::DemoFade::vfunc_7()
{
    return *(u8*)((u8*)this + 0xc) == 0;
}
