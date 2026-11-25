// AppLib::Fade::LayoutFade::vfunc_3 @ 0x003d3dd0 (retail span
// 0x003d3dd0..0x003d40bc, 748 bytes).
// Starts a fade-out: it releases the pane/anime pair the previous fade bound,
// stores the caller's frame count and the two colours, and then, depending on
// what the request returns, either jumps straight to the target state, fills both
// quads with the frame count's step, or sets up the per-channel step and vertex
// colour of the destination pane.
//
// Image symbol: _ZN6AppLib4Fade10LayoutFade10RequestOutEiPfS2_jb
//
// Lane: two inline `nop` words (`DCD 0xe320f000`) sit in the middle of the body -
// one between the request call and its first test, two more on the path back to
// it - and the quad copies go through `vldmia`/`vstmia` register lists fed from a
// caller stack temporary. No C++ statement emits a scheduling `nop`, so the span
// cannot be filled from source. The pinned symbol also spells the slot as
// no-argument (`...Ev`) while retail reads r1..r3 and two stack words; because
// the file stays asm that mismatch is only a naming record.
#include <AppLib/Fade/LayoutFade.h>

extern "C"
{
__asm void _ZN6AppLib4Fade10LayoutFade10RequestOutEiPfS2_jb()
{
    IMPORT func_00316ec8
    IMPORT func_00317110
    IMPORT func_003175d8
    IMPORT func_00318e34
    IMPORT func_00319178
    IMPORT func_003593ec
    IMPORT func_003d48c8
    IMPORT func_003d513c
    push     {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov      r4, r0
    add      r0, sp, #40
    mov      r7, r2
    mov      r9, r1
    ldr      r2, [r4, #36]
    ldm      r0, {r6, r8}
    mov      r5, r3
    cmn      r2, #1
    beq      l_003d3e08
    mov      r3, #0
    ldr      r0, [r4, #16]
    mov      r1, r3
    bl       func_003175d8
l_003d3e08
    ldr      r2, [r4, #32]
    cmn      r2, #1
    beq      l_003d3e24
    ldr      r0, [r4, #16]
    mov      r3, #1
    mov      r1, #0
    bl       func_00319178
l_003d3e24
    ldr      r0, [r4, #16]
    vldr     s0, [pc, #640]
    mov      r1, #0
    bl       func_003593ec
    mov      r1, #2
    mov      sl, #0
    str      r1, [r4, #28]
    mov      r0, #1
    str      sl, [r4, #48]
    strb     r0, [r4, #128]
    cmp      r6, #0
    str      r6, [r4, #52]
    moveq    r6, #1
    cmp      r8, #0
    bne      l_003d3fc0
    cmp      r9, #6
    beq      l_003d3fc0
    mov      r3, #0
    ldr      r0, [r4, #16]
    mov      r2, #72
    mov      r1, r3
    bl       func_003175d8
l_003d3e7c
    add      r2, r4, #36
    add      r1, r4, #32
    mov      r0, r9
    bl       func_003d513c
    cmp      r0, #1
    DCD 0xe320f000
    beq      l_003d4010
    cmp      r0, #2
    beq      l_003d4044
    add      r0, r4, #56
    cmp      r7, #0
    vldmia   r0, {s1-s4}
    add      r0, r4, #56
    vmov     s0, r6
    bic      ip, r1, #255
    vldmiane r7, {s1-s4}
    str      sl, [r4, #24]
    vcvt.f32.u32 s8, s0
    vstmia   r0, {s1-s4}
    vcvt.f32.u32 s7, s0
    vcvt.f32.u32 s6, s0
    ldr      r2, [r5]
    vcvt.f32.u32 s5, s0
    str      r2, [r4, #88]
    ldr      r2, [r5, #4]
    str      r2, [r4, #92]
    ldr      r2, [r5, #8]
    str      r2, [r4, #96]
    ldr      r2, [r5, #12]
    str      r2, [r4, #100]
    vldr     s9, [r5]
    vsub.f32 s9, s9, s1
    vdiv.f32 s0, s9, s8
    vstr     s0, [r4, #72]
    vldr     s0, [r5, #4]
    vsub.f32 s2, s0, s2
    vdiv.f32 s0, s2, s7
    vstr     s0, [r4, #76]
    vldr     s0, [r5, #8]
    vsub.f32 s2, s0, s3
    vdiv.f32 s0, s2, s6
    vstr     s0, [r4, #80]
    vldr     s0, [r5, #12]
    vsub.f32 s2, s0, s4
    vdiv.f32 s0, s2, s5
    vstr     s0, [r4, #84]
    vcvt.u32.f32 s0, s1
    vldr     s3, [r4, #60]
    vmov     r0, s0
    vcvt.u32.f32 s0, s3
    and      r3, r0, #255
    add      r0, r4, #64
    vldmia   r0, {s1-s2}
    vcvt.u32.f32 s1, s1
    vmov     r2, s0
    vcvt.u32.f32 s0, s2
    lsl      r5, r2, #8
    orr      r2, ip, r3
    bic      ip, r2, #65280
    and      r3, r5, #65280
    vmov     r1, s1
    vmov     r0, s0
    lsl      r2, r1, #16
    orr      r1, ip, r3
    and      r2, r2, #16711680
    bic      r1, r1, #16711680
    orr      r1, r1, r2
    bic      r1, r1, #-16777216
    orr      r0, r1, r0, lsl #24
    str      r0, [sp]
    ldr      r0, [r4, #16]
    ldr      r2, [r4, #36]
    mov      r3, sp
    mov      r1, #0
    bl       func_00318e34
    ldr      r0, [r4, #16]!
    mov      r3, #1
    ldr      r2, [r4, #20]
    mov      r1, #0
    bl       func_003175d8
    pop      {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
l_003d3fc0
    mov      r0, r4
    bl       func_003d48c8
    ldr      r0, [r4, #16]
    mov      r3, #1
    mov      r2, #72
    mov      r1, #0
    bl       func_003175d8
    ldr      r0, [r4, #16]
    mov      r3, #1
    mov      r2, #73
    mov      r1, #0
    bl       func_003175d8
    ldr      r0, [r4, #16]
    mov      r3, #255
    mov      r2, #73
    mov      r1, #0
    bl       func_00317110
    DCD 0xe320f000
    DCD 0xe320f000
    b        l_003d3e7c
l_003d4010
    str      r0, [r4, #24]
    ldr      r0, [r4, #16]
    ldr      r2, [r4, #36]
    mov      r3, #1
    mov      r1, #0
    bl       func_003175d8
    str      sl, [sp]
    ldr      r0, [r4, #16]!
    mov      r3, #1
    ldr      r2, [r4, #16]
    mov      r1, #0
    bl       func_00316ec8
    pop      {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
l_003d4044
    vldr     s0, [pc, #104]
    str      r0, [r4, #24]
    vstr     s0, [r4, #56]
    vstr     s0, [r4, #60]
    vstr     s0, [r4, #64]
    vstr     s0, [r4, #68]
    vstr     s0, [r4, #88]
    vldr     s1, [pc, #80]
    vstr     s0, [r4, #92]
    add      r0, r4, #96
    mov      r3, sl
    vstmia   r0, {s0-s1}
    vmov     s0, r6
    mov      r1, #0
    vcvt.f32.u32 s2, s0
    vdiv.f32 s0, s1, s2
    vstr     s0, [r4, #84]
    ldr      r0, [r4, #16]
    ldr      r2, [r4, #36]
    bl       func_00317110
    ldr      r0, [r4, #16]!
    mov      r3, #1
    ldr      r2, [r4, #20]
    add      sp, sp, #4
    mov      r1, #0
    pop      {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b        func_003175d8
    DCD 0x3f800000
    DCD 0x00000000
    DCD 0x437f0000
}
}
