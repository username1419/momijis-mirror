// AppLib::Fade::LayoutFade StartFlash: sets the flag at +0x70.
//
// Retail span 0x003d49b0..0x003d49bc (12 bytes).
#include <AppLib/Fade/LayoutFade.h>

void AppLib::Fade::LayoutFade::StartFlash()
{
    m_flag70 = 1;
}
