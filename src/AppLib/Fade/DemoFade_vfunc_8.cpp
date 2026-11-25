// AppLib::Fade::DemoFade::vfunc_8 @ 0x003d599c (8-byte retail span, 0x003d599c..0x003d59a4),
// vtable slot 0x20.
//
// Records the flag the demo fade reads as "visible" in the byte at +0x1c; vfunc_9 returns the
// same byte.
//
// Image symbol: _ZN6AppLib4Fade8DemoFade9SetPausedEb
//
// C++ equivalent:
//   void DemoFade::vfunc_8(bool bVisible)
//   {
//       m_flag1c = bVisible;
//   }
//
// Lane: asm. The pin spells `Ev` while retail stores r1 into +0x1c; spelling the parameter in
// C++ gives ...vfunc_8Eb, which no :gdef: would select (repin-needed).
#include <AppLib/Fade/DemoFade.h>

extern "C"
{
__asm void _ZN6AppLib4Fade8DemoFade9SetPausedEb()
{
    strb     r1, [r0, #28]
    bx       lr
}
}
