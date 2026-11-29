// AppLib::Fade::LayoutFade IsFlashing: returns the signed byte at +0x70.
//
// Retail span 0x003d4b18..0x003d4b20 (8 bytes).
#include <AppLib/Fade/LayoutFade.h>

s32 AppLib::Fade::LayoutFade::IsFlashing()
{
    return m_flag70;
}
