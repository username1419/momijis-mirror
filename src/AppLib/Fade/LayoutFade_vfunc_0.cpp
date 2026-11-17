// AppLib::Fade::LayoutFade::vfunc_0 @ 0x003d40bc (492-byte retail span,
// 0x003d40bc..0x003d42a8), vtable slot 0x0.
//
// Per-frame fade update of one layout pane, skipped while the flag at +0x68 is set or the kind
// at +0x1c is 0 or 1. State +0x18 == 2 advances the four colour floats at +0x38 by the step
// quad at +0x48 and reloads them from +0x58 once the frame counter at +0x30 reaches +0x34;
// state 0 restarts the colour animation through func_003d49bc, and any other state polls the
// second anime id at +0x28 when the kind is 3 and runs vfunc_10 once the anime is gone. The
// alpha at +0x44 becomes the pane colour through app::util::G2DUtil at +0x10 (func_00317110 /
// func_00316d98), and the tail asks func_003d443c whether the fade may start and then calls
// func_00319034 on the G2DUtil.
//
// Image symbol: _ZN6AppLib4Fade10LayoutFade7vfunc_0Ev
//
// C++ equivalent:
//   void LayoutFade::vfunc_0()
//   {
//       // pColor / pStep / pStart view the four floats at +0x38, +0x48 and +0x58.
//       bool bUpdate = false;
//       u32 alphaByte;
//       if (m_flag68 == 0 && m_nFadeKind != 0 && m_nFadeKind != 1)
//       {
//           if (m_nState == 0)
//           {
//               func_003d49bc(this);                 // restart the colour animation
//           }
//           else if (m_nState == 2)
//           {
//               bUpdate = true;
//               if (m_nFrame < m_nFrameCount)
//               {
//                   pColor[0] += pStep[0];
//                   pColor[1] += pStep[1];
//                   pColor[2] += pStep[2];
//                   pColor[3] += pStep[3];
//                   m_nFrame++;
//               }
//               else
//               {
//                   m_nFrame = 0;
//                   m_nFrameCount = 0;
//                   pColor[0] = pStart[0];
//                   pColor[1] = pStart[1];
//                   pColor[2] = pStart[2];
//                   pColor[3] = pStart[3];
//               }
//               if (m_nFadeKind == 3) bUpdate = false;
//               alphaByte = pColor[3];               // vcvt.u32.f32 of +0x44, masked to 8 bits
//               if (m_nFadeKind == 2) func_00317110(m_pG2DUtil, 0, m_dwPaneId0, alphaByte);
//               else if (m_nFadeKind == 3) func_00317110(m_pG2DUtil, 0, m_dwPaneId1, alphaByte);
//           }
//           else if (m_nFadeKind == 3 && m_dwAnimeId1 != 0xffffffff &&
//                    func_00316d98(m_pG2DUtil, 0, m_dwAnimeId1) == 0)
//           {
//               vfunc_10();
//           }
//       }
//       if (func_003d443c(this) != 0 || bUpdate) func_00319034(m_pG2DUtil);
//   }
//
// Lane: asm. vfunc_0 is the first virtual declared in the class, so a C++ definition is the key
// function and emits _ZTVN6AppLib4Fade10LayoutFadeE, which retail keeps in the raw data tail as
// part of the func_006281d4 stub area. The span also carries an unsplit neighbour: from
// 0x003d427c it continues with the field copy at 0x003d4280 that ends in
// `b func_003d42dc+0x28`.
#include <AppLib/Fade/LayoutFade.h>

extern "C"
{
__asm void _ZN6AppLib4Fade10LayoutFade7vfunc_0Ev()
{
    IMPORT func_003d42dc
    IMPORT func_00316d98
    IMPORT func_00317110
    IMPORT func_00319034
    IMPORT func_003d443c
    IMPORT func_003d49bc
    push     {r4, r5, r6, lr}
    mov      r4, r0
    ldrb     r0, [r0, #104]
    mov      r5, #0
    cmp      r0, #0
    bne      l_003d425c
    ldr      r0, [r4, #28]
    cmp      r0, #0
    beq      l_003d425c
    cmp      r0, #1
    beq      l_003d425c
    ldr      r1, [r4, #24]
    cmp      r1, #0
    beq      l_003d4118
    cmp      r1, #2
    beq      l_003d412c
    cmp      r0, #3
    beq      l_003d4220
    cmp      r0, #2
    beq      l_003d4258
    cmp      r0, #3
    beq      l_003d422c
    b        l_003d4258
l_003d4118
    mov      r0, r4
    bl       func_003d49bc
    DCD 0xe320f000
    DCD 0xe320f000
    b        l_003d4240
l_003d412c
    ldrd     r0, [r4, #48]
    mov      r5, #1
    cmp      r1, r0
    ble      l_003d418c
    vldr     s1, [r4, #72]
    vldr     s0, [r4, #56]
    vadd.f32 s0, s0, s1
    vstr     s0, [r4, #56]
    vldr     s0, [r4, #60]
    vldr     s1, [r4, #76]
    vadd.f32 s0, s0, s1
    vstr     s0, [r4, #60]
    vldr     s0, [r4, #64]
    vldr     s1, [r4, #80]
    vadd.f32 s0, s0, s1
    vstr     s0, [r4, #64]
    vldr     s0, [r4, #68]
    vldr     s1, [r4, #84]
    vadd.f32 s0, s0, s1
    vstr     s0, [r4, #68]
    ldr      r0, [r4, #48]
    add      r1, r0, #1
    str      r1, [r4, #48]
    b        l_003d41c4
l_003d418c
    mov      r0, #0
    str      r0, [r4, #52]
    str      r0, [r4, #48]
    ldr      r1, [r4, #88]
    str      r1, [r4, #56]
    ldr      r1, [r4, #92]
    str      r1, [r4, #60]
    ldr      r1, [r4, #96]
    str      r1, [r4, #64]
    ldr      r1, [r4, #100]
    str      r1, [r4, #68]
    ldr      r0, [r4, #28]
    cmp      r0, #3
    moveq    r5, #0
l_003d41c4
    vldr     s0, [r4, #68]
    ldr      r0, [r4, #28]
    vcvt.u32.f32 s0, s0
    cmp      r0, #2
    vmov     r1, s0
    and      r3, r1, #255
    beq      l_003d41ec
    cmp      r0, #3
    beq      l_003d4208
    b        l_003d4218
l_003d41ec
    ldr      r0, [r4, #16]
    ldr      r2, [r4, #36]
    mov      r1, #0
    bl       func_00317110
    DCD 0xe320f000
    DCD 0xe320f000
    b        l_003d4218
l_003d4208
    ldr      r0, [r4, #16]
    ldr      r2, [r4, #44]
    mov      r1, #0
    bl       func_00317110
l_003d4218
    mov      r0, r5
    b        l_003d4240
l_003d4220
    ldr      r0, [r4, #40]
    cmn      r0, #1
    beq      l_003d4258
l_003d422c
    ldr      r0, [r4, #16]
    ldr      r2, [r4, #40]
    mov      r1, #0
    bl       func_00316d98
    eor      r0, r0, #1
l_003d4240
    cmp      r0, #0
    bne      l_003d4258
    ldr      r0, [r4]
    ldr      r1, [r0, #40]
    mov      r0, r4
    blx      r1
l_003d4258
    mov      r5, #1
l_003d425c
    mov      r0, r4
    bl       func_003d443c
    cmp      r0, #0
    cmpeq    r5, #0
    beq      l_003d427c
    ldr      r0, [r4, #16]
    pop      {r4, r5, r6, lr}
    b        func_00319034
l_003d427c
    pop      {r4, r5, r6, pc}
    ldr      r2, [r1, #8]
    str      r2, [r0, #8]
    ldr      r2, [r1, #12]
    str      r2, [r0, #12]
    ldr      r2, [r1, #4]
    str      r2, [r0, #4]
    ldr      r1, [r1, #20]
    str      r1, [r0, #20]
    mov      r1, #1
    b        func_003d42dc+0x28
}
}
