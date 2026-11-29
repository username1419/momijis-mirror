// AppLib::Fade::LayoutFade::SetAnimeSpeed @ 0x003d4424 (retail span
// 0x003d4424..0x003d443c, 24 bytes).
// Starts the layout pane at index 0 through app::util::G2DUtil::SetAnimeSpeed
// (0x003593ec) when a G2DUtil is attached at +0x10, forwarding the caller's
// speed.
//
// Image symbol: _ZN6AppLib4Fade10LayoutFade13SetAnimeSpeedEf
//
// Lane: asm. Arity: retail only clears r1 and leaves s0 alone before the tail
// call, so the source took (u32 index, f32 speed) and passed the float through
// untouched, while the pin spells the slot `Ev`. The header already declares
// the two arguments, and a C++ definition has to match it, so the symbol would
// become `...SetAnimeSpeedEjf`.
//
// C++ equivalent:
//   void LayoutFade::SetAnimeSpeed(u32 index, f32 speed)
//   {
//       if (m_pG2DUtil != NULL)
//           m_pG2DUtil->SetAnimeSpeed(0, speed);
//   }

#include <AppLib/Fade/LayoutFade.h>

extern "C"
{
__asm void _ZN6AppLib4Fade10LayoutFade13SetAnimeSpeedEf()
{
    IMPORT func_003593ec
    ldr      r0, [r0, #16]
    cmp      r0, #0
    beq      l_003d4438
    mov      r1, #0
    b        func_003593ec
l_003d4438
    bx       lr
}
}
