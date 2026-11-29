// AppLib::Fade::LayoutFade IsOut: returns the byte at +0x80.
//
// Retail span 0x004be2ac..0x004be2b4 (8 bytes).
#include <AppLib/Fade/LayoutFade.h>

u8 AppLib::Fade::LayoutFade::IsOut()
{
    return m_flag80;
}
