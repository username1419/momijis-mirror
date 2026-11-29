// AppLib::Fade::DemoFade IsPaused: returns the signed byte at +0x1c.
//
// Retail span 0x004be300..0x004be308 (8 bytes).
#include <AppLib/Fade/DemoFade.h>

s32 AppLib::Fade::DemoFade::IsPaused()
{
    return m_flag1c;
}
