// AppLib::Fade::LayoutFade::RequestIn @ 0x003d4cb4 (864-byte retail span,
// 0x003d4cb4..0x003d5014), vtable slot 0x10.
//
// Start variant that takes one colour, the same pane and anime setup as vfunc_3. It applies
// func_003175d8 to pane id0 (+0x24) and func_00319178 to anime id0 (+0x20) when they are not -1,
// applies func_003175d8 to pane id 72 unless the fade type is 6, sets kind 3 with the frame count
// from the argument and asks func_003d5084 which second anime/pane pair the type uses. Result 1
// makes the fade state 1 and starts it through func_003175d8 and func_00359368; result 2 sets
// state 2 with both quads from the argument and the per-frame step -255.0 / frameCount,
// publishes the quads with func_00317110 and starts the same way; any other result packs the
// argument's four floats into one colour word for func_00318e34 and starts the same way.
//
// Image symbol: _ZN6AppLib4Fade10LayoutFade9RequestInEij
//
// C++ equivalent:
//   void LayoutFade::RequestIn(s32 fadeType, s32 frameCount)
//   {
//       if (m_dwPaneId0 != 0xffffffff) func_003175d8(m_pG2DUtil, 0, m_dwPaneId0, 0);
//       if (m_dwAnimeId0 != 0xffffffff) func_00319178(m_pG2DUtil, 0, m_dwAnimeId0, 1);
//       if (fadeType != 6) func_003175d8(m_pG2DUtil, 0, 72, 0);
//       func_003593ec(m_pG2DUtil, 0, 1.0f);
//       m_nFadeKind = 3;
//       m_flag80 = 0;
//       m_nFrameCount = frameCount;
//       if (frameCount == 0) frameCount = 1;
//       switch (func_003d5084(fadeType, &m_dwAnimeId1, &m_dwPaneId1))
//       {
//       case 1:
//           m_nState = 1;
//           func_003175d8(m_pG2DUtil, 0, m_dwPaneId1, 1);
//           func_00359368(m_pG2DUtil, 0, m_dwAnimeId1, 1, 1.0f, NULL);
//           return;
//       case 2:
//           m_nState = 2;
//           m_nFrame = 0;
//           m_step = -255.0f / frameCount;                  // +0x54
//           func_00317110(m_pG2DUtil, 0, m_dwPaneId1, 255); // both quads from the argument
//           func_003175d8(m_pG2DUtil, 0, m_dwPaneId1, 1);
//           return;
//       default:
//           m_nState = 0;
//           func_00318e34(m_pG2DUtil, 0, m_dwPaneId1, &colorWord);
//           func_003175d8(m_pG2DUtil, 0, m_dwPaneId1, 1);
//           return;
//       }
//   }
//
// Lane: asm. The pin spells `Ev` while retail takes the fade type in r1 and the frame count in r2
// (repin-needed). The span also carries an unsplit neighbour: the initialiser at 0x003d4f3c,
// which stores the vptr literal 0x0064af18 and clears every field up to 0x0064, runs to
// 0x003d5004, so a compiled section could not fill the span either.
#include <AppLib/Fade/LayoutFade.h>

extern "C"
{
__asm void _ZN6AppLib4Fade10LayoutFade9RequestInEij()
{
    IMPORT func_00317110
    IMPORT func_003175d8
    IMPORT func_00318e34
    IMPORT func_00319178
    IMPORT func_00359368
    IMPORT func_003593ec
    IMPORT func_003d5084
    push     {r4, r5, r6, r7, lr}
    mov      r5, r2
    mov      r4, r0
    mov      r6, r1
    vpush    {d8}
    sub      sp, sp, #4
    ldr      r2, [r0, #36]
    cmn      r2, #1
    beq      l_003d4ce8
    mov      r3, #0
    ldr      r0, [r4, #16]
    mov      r1, r3
    bl       func_003175d8
l_003d4ce8
    ldr      r2, [r4, #32]
    cmn      r2, #1
    beq      l_003d4d04
    ldr      r0, [r4, #16]
    mov      r3, #1
    mov      r1, #0
    bl       func_00319178
l_003d4d04
    cmp      r6, #6
    beq      l_003d4d20
    mov      r3, #0
    ldr      r0, [r4, #16]
    mov      r2, #72
    mov      r1, r3
    bl       func_003175d8
l_003d4d20
    vldr     s16, [pc, #516]
    ldr      r0, [r4, #16]
    mov      r1, #0
    vmov.f32 s0, s16
    bl       func_003593ec
    mov      r0, #3
    str      r0, [r4, #28]
    mov      r7, #0
    strb     r7, [r4, #128]
    str      r5, [r4, #52]
    cmp      r5, #0
    moveq    r5, #1
    add      r2, r4, #44
    add      r1, r4, #40
    mov      r0, r6
    str      r7, [r4, #48]
    bl       func_003d5084
    cmp      r0, #1
    DCD 0xe320f000
    beq      l_003d4d90
    cmp      r0, #2
    vldr     s1, [pc, #436]
    vldr     s0, [pc, #436]
    beq      l_003d4dd4
    ldr      r0, [r4, #24]
    cmp      r0, #1
    beq      l_003d4e40
    b        l_003d4e50
l_003d4d90
    mov      r0, #1
    str      r0, [r4, #24]
    ldr      r0, [r4, #16]
    ldr      r2, [r4, #44]
    mov      r3, #1
    mov      r1, #0
    bl       func_003175d8
    str      r7, [sp]
    ldr      r0, [r4, #16]!
    vmov.f32 s0, s16
    ldr      r2, [r4, #24]
    mov      r3, #1
    mov      r1, #0
    bl       func_00359368
    add      sp, sp, #4
    vpop     {d8}
    pop      {r4, r5, r6, r7, pc}
l_003d4dd4
    str      r0, [r4, #24]
    vstr     s0, [r4, #56]
    vstr     s0, [r4, #60]
    add      r0, r4, #64
    mov      r3, #255
    vstmia   r0, {s0-s1}
    mov      r1, #0
    vstr     s0, [r4, #88]
    vstr     s0, [r4, #92]
    vstr     s0, [r4, #96]
    vstr     s0, [r4, #100]
    vmov     s0, r5
    vldr     s1, [pc, #300]
    vcvt.f32.u32 s2, s0
    vdiv.f32 s0, s1, s2
    vstr     s0, [r4, #84]
    ldr      r0, [r4, #16]
    ldr      r2, [r4, #44]
    bl       func_00317110
    ldr      r0, [r4, #16]!
    mov      r3, #1
    ldr      r2, [r4, #28]
    add      sp, sp, #4
    mov      r1, #0
    vpop     {d8}
    pop      {r4, r5, r6, r7, lr}
    b        func_003175d8
l_003d4e40
    vstr     s0, [r4, #56]
    vstr     s0, [r4, #60]
    add      r0, r4, #64
    vstmia   r0, {s0-s1}
l_003d4e50
    vmov     s1, r5
    str      r7, [r4, #24]
    ldr      r2, [r4, #56]
    bic      r3, r1, #255
    str      r2, [r4, #88]
    ldr      r2, [r4, #60]
    vcvt.f32.u32 s2, s1
    str      r2, [r4, #92]
    ldr      r2, [r4, #64]
    str      r2, [r4, #96]
    vstr     s0, [r4, #100]
    vstr     s0, [r4, #72]
    vstr     s0, [r4, #76]
    vstr     s0, [r4, #80]
    vldr     s0, [r4, #68]
    vneg.f32 s3, s0
    vdiv.f32 s1, s3, s2
    vstr     s1, [r4, #84]
    vldr     s3, [r4, #56]
    vldr     s2, [r4, #60]
    vldr     s4, [r4, #64]
    vcvt.u32.f32 s3, s3
    vcvt.u32.f32 s1, s0
    vcvt.u32.f32 s2, s2
    vcvt.u32.f32 s0, s4
    vmov     ip, s3
    vmov     r1, s1
    vmov     r2, s2
    vmov     r0, s0
    and      ip, ip, #255
    orr      r3, r3, ip
    lsl      ip, r2, #8
    lsl      r2, r0, #16
    bic      r3, r3, #65280
    and      r0, ip, #65280
    orr      r0, r0, r3
    and      r2, r2, #16711680
    bic      r0, r0, #16711680
    orr      r0, r0, r2
    bic      r0, r0, #-16777216
    orr      r0, r0, r1, lsl #24
    str      r0, [sp]
    ldr      r0, [r4, #16]
    ldr      r2, [r4, #44]
    mov      r3, sp
    mov      r1, #0
    bl       func_00318e34
    ldr      r0, [r4, #16]!
    mov      r3, #1
    ldr      r2, [r4, #28]
    mov      r1, #0
    bl       func_003175d8
    add      sp, sp, #4
    vpop     {d8}
    pop      {r4, r5, r6, r7, pc}
    DCD 0x3f800000
    DCD 0x437f0000
    DCD 0x00000000
    DCD 0xc37f0000
    ldr      r3, [pc, #196]
    mov      r1, #0
    str      r1, [r0, #4]
    str      r3, [r0]
    str      r1, [r0, #8]
    str      r1, [r0, #12]
    str      r1, [r0, #16]
    add      ip, r0, #28
    str      r1, [r0, #20]
    mvn      r2, #0
    str      r1, [r0, #24]
    stm      ip, {r1, r2}
    str      r2, [r0, #36]
    str      r2, [r0, #40]
    str      r1, [r0, #48]
    str      r2, [r0, #44]
    vldr     s0, [pc, #136]
    str      r1, [r0, #52]
    vstr     s0, [r0, #56]
    vldr     s1, [pc, #128]
    vstr     s0, [r0, #60]
    add      r2, r0, #64
    vstmia   r2, {s0-s1}
    add      r2, r0, #80
    vstr     s0, [r0, #72]
    vstr     s0, [r0, #76]
    vstmia   r2, {s0-s1}
    add      r2, r0, #96
    vstr     s0, [r0, #88]
    vstr     s0, [r0, #92]
    vstmia   r2, {s0-s1}
    mov      r2, #0
    strb     r1, [r0, #104]
    str      r1, [r0, #108]
    mov      r3, r2
    strb     r1, [r0, #112]
    strd     r2, [r0, #120]
    strb     r1, [r0, #128]
    vstr     s0, [r0, #56]
    vstr     s0, [r0, #60]
    vstr     s0, [r0, #64]
    vstr     s0, [r0, #68]
    vstr     s0, [r0, #72]
    vstr     s0, [r0, #76]
    vstr     s0, [r0, #80]
    vstr     s0, [r0, #84]
    vstr     s0, [r0, #88]
    vstr     s0, [r0, #92]
    vstr     s0, [r0, #96]
    vstr     s0, [r0, #100]
    bx       lr
    DCD 0x0064af18
    DCD 0x00000000
    DCD 0x3f800000
}
}
