// AppLib::Fade::LayoutFade IsPaused: returns the signed byte at +0x68.
//
// Retail span 0x004be2b4..0x004be2bc (8 bytes).
#include <AppLib/Fade/LayoutFade.h>

s32 AppLib::Fade::LayoutFade::IsPaused()
{
    return m_flag68;
}
