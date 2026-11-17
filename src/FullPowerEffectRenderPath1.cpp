// FullPowerEffectRenderPath1::Execute @ 0x0016313c (retail span
// 0x0016313c..0x001636f4, 1464 bytes, plus the 40-byte literal pool at
// 0x001636cc).
//
// Vtable slot 3, the draw of the second full-power effect path. It brackets the
// pass with two CTRGL state changes and appends one draw block per effect entry,
// taking the 16-bit emission counts at +0x78/+0x7a of the draw context when they
// are set and the grid record at CTRGL+0x14 otherwise. In between it builds two
// 16-element transform arrays in its 516-byte frame, normalises them, copies the
// 116-byte record image to +0x80, and submits the display-list image through the
// draw-callback object at +0x8.
//
// Image symbol: _ZN26FullPowerEffectRenderPath17ExecuteEPv
//
// Lane: asm. Three inlined GFL_ASSERT sites are compiled out and survive as bare
// `mov r3, #0` / `mov r2, r3` / `mov r1, r3` / `mov r0, r3` argument setups closed
// by a `mov r0, r0` barrier with no call in between, and the append path also
// carries two `nop` fillers before its branch. The ten words of the pool (the
// CTRGL singleton 0x006a3958, the array-constructor helper 0x00361914, the
// display-list tags 0x80000056 / 0x000f02c0 / 0x00ff02c1 / 0x8000005a / 0x00bf02c1
// and the float constants) sit inside the span, where C++ would put them in
// `.constdata`.
//
// C++ equivalent:
//   void FullPowerEffectRenderPath1::Execute(void* pContext)    // vtable slot 3
//   {
//       vfunc_7(pContext->m_unk70, pContext->m_unk74);   // inherited slot 0x1c
//       CTRGL->m_unk0C = 1;                              // CTRGL at 0x006a3958
//       func_003522dc(CTRGL);                            // 0x003522dc
//       // ---- one draw block per entry ----
//       func_00352434(CTRGL, 0, 0, width, height);       // 0x00352434
//       func_0035237c(CTRGL, 0, 0, width, height);       // 0x0035237c
//       // ---- two 16-element transform arrays and the normalisation ----
//       memcpy(m_pBlock, &aRecord, 116);                 // +0x80, record at +0xfc
//       func_0033cbc4(m_pDrawManager, 0);                // 0x0033cbc4, +0x4
//       func_00354554(CTRGL);                            // 0x00354554
//       CTRGL->m_unk0C = 0;
//   }
#include <FullPowerEffectRenderPath1.h>

__asm void FullPowerEffectRenderPath1::Execute(void* pContext)
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT __aeabi_memcpy4
    IMPORT func_00109328
    IMPORT func_00109364
    IMPORT func_0033cbc4
    IMPORT func_003522dc
    IMPORT func_0035237c
    IMPORT func_00352434
    IMPORT func_00354554
    push {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r5, r0
    mov r4, r1
    add r1, r1, #112
    vpush {d8-d12}
    sub sp, sp, #516
    ldr r0, [r0]
    ldmia r1, {r1, r2}
    ldr r3, [r0, #28]
    mov r0, r5
    blx r3
    ldr r8, [pc, #1372]
    mov r9, #1
    ldr r0, [r8]
    str r9, [r0, #12]
    bl func_003522dc
    ldr r0, [r8]
    mov r1, #0
    ldr r0, [r0, #20]
    cmp r0, #0
    beq L_001632e8
    ldrh r7, [r4, #120]
    cmp r7, #0
    ldrhne r6, [r4, #122]
    cmpne r6, #0
    beq L_00163240
    ldr r0, [r8]
    mov r10, #0
    mov r11, r10
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_001631d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_001631d0
    str r6, [sp]
    ldr r0, [r8]
    mov r3, r7
    mov r2, r11
    mov r1, r10
    bl func_00352434
    ldr r0, [r8]
    ldrh r10, [r4, #120]
    ldrh r6, [r4, #122]
    mov r7, #0
    ldr r0, [r0, #12]
    mov r11, r7
    cmp r0, #0
    bne L_0016321c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0016321c
    str r6, [sp]
    ldr r0, [r8]
    mov r3, r10
    mov r2, r11
    mov r1, r7
    bl func_0035237c
    nop
    nop
    b L_001632e8
L_00163240
    ldr r0, [r8]
    mov r1, #0
    ldr r0, [r0, #20]
    add r6, r0, #8
    ldr r0, [r8]
    ldr r7, [r6, #8]
    mov r11, #0
    vldr s16, [r6, #12]
    ldr r0, [r0, #12]
    mov r10, r11
    cmp r0, #0
    bne L_00163284
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00163284
    vstr s16, [sp]
    ldr r0, [r8]
    mov r3, r7
    mov r2, r10
    mov r1, r11
    bl func_00352434
    ldr r0, [r8]
    ldr r7, [r6, #8]
    ldr r6, [r6, #12]
    mov r11, #0
    ldr r0, [r0, #12]
    mov r10, r11
    cmp r0, #0
    bne L_001632d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_001632d0
    str r6, [sp]
    ldr r0, [r8]
    mov r3, r7
    mov r2, r10
    mov r1, r11
    bl func_0035237c
L_001632e8
    ldr r0, [r5]
    add r1, r4, #112
    ldmia r1, {r1, r2}
    ldr r3, [r0, #28]
    mov r0, r5
    blx r3
    ldr r0, [r8]
    str r9, [r0, #12]
    bl func_003522dc
    ldr r0, [r5, #4]
    add r1, r5, #108
    add r6, r4, #64
    mov r3, #4
    str r1, [r0, #172]
    ldr r1, [pc, #936]
    add r0, sp, #224
    mov r2, #16
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r2, [r6]
    mov r1, r0
    vldr s16, [pc, #916]
    str r2, [r0]
    ldr r2, [r6, #4]
    vldr s17, [pc, #908]
    add r7, sp, #32
    str r2, [r0, #4]
    ldr r2, [r6, #8]
    str r2, [r0, #8]
    ldr r2, [r6, #12]
    str r2, [r0, #12]
    ldr r3, [r6, #16]
    add r2, r0, #16
    str r3, [r2]
    ldr r3, [r6, #20]
    str r3, [r2, #4]
    ldr r3, [r6, #24]
    str r3, [r2, #8]
    ldr r0, [r6, #28]
    str r0, [r2, #12]
    ldr r3, [r6, #32]
    mov r2, #16
    str r3, [r1, #32]
    ldr r3, [r6, #36]
    str r3, [r1, #36]
    ldr r3, [r6, #40]
    str r3, [r1, #40]
    ldr r0, [r6, #44]
    add r6, sp, #224
    mov r3, #4
    str r0, [r1, #44]
    vstr s16, [r1, #48]
    vstr s16, [r1, #52]
    add r0, r1, #56
    ldr r1, [pc, #780]
    vstmia r0, {s16-s17}
    add r0, sp, #96
    blx __aeabi_vec_ctor_nocookie_nodtor
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    mov r1, r0
    vstr s16, [r0, #12]
    add r0, r0, #16
    mov r3, #4
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r1, #32]
    vstr s16, [r1, #36]
    vstr s16, [r1, #40]
    vstr s16, [r1, #44]
    vstr s16, [r1, #48]
    vstr s16, [r1, #52]
    vstr s16, [r1, #56]
    vstr s16, [r1, #60]
    ldr r1, [pc, #688]
    mov r2, #16
    add r0, sp, #160
    blx __aeabi_vec_ctor_nocookie_nodtor
    mov r1, #0
    add r3, sp, #160
L_00163430
    add r0, r6, r1, lsl #4
    add r2, r3, r1, lsl #4
    ldr r12, [r0]
    add r1, r1, #1
    cmp r1, #4
    str r12, [r2]
    ldr r12, [r0, #4]
    str r12, [r2, #4]
    ldr r12, [r0, #8]
    str r12, [r2, #8]
    ldr r0, [r0, #12]
    str r0, [r2, #12]
    bcc L_00163430
    add r0, sp, #112
    add r6, sp, #152
    vstmia r0, {s16-s17}
    mov r0, r7
    vstr s16, [sp, #120]
    vstr s16, [sp, #124]
    vldr s4, [sp, #200]
    vldr s5, [sp, #196]
    vldr s0, [sp, #192]
    vmul.f32 s3, s17, s4
    vmul.f32 s2, s16, s5
    vmul.f32 s1, s16, s0
    ldr r1, [pc, #564]
    mov r3, #4
    mov r2, #16
    vmls.f32 s3, s5, s16
    vmls.f32 s2, s0, s17
    vmls.f32 s1, s4, s16
    vmul.f32 s0, s3, s3
    vmla.f32 s0, s1, s1
    vmla.f32 s0, s2, s2
    vmla.f32 s0, s16, s16
    vsqrt.f32 s4, s0
    vdiv.f32 s0, s17, s4
    vmul.f32 s19, s1, s0
    vmul.f32 s21, s2, s0
    vmul.f32 s20, s3, s0
    vmul.f32 s18, s16, s0
    vmul.f32 s2, s19, s16
    vmul.f32 s1, s21, s16
    vmul.f32 s0, s20, s17
    vstr s20, [sp, #96]
    vstr s19, [sp, #100]
    vstr s21, [sp, #104]
    vstr s18, [sp, #108]
    vmls.f32 s2, s17, s21
    vmls.f32 s1, s16, s20
    vmls.f32 s0, s16, s19
    vmul.f32 s3, s2, s2
    vmla.f32 s3, s1, s1
    vmla.f32 s3, s0, s0
    vmla.f32 s3, s18, s18
    vsqrt.f32 s4, s3
    vdiv.f32 s3, s17, s4
    vmul.f32 s22, s2, s3
    vmul.f32 s25, s1, s3
    vmul.f32 s24, s0, s3
    vmul.f32 s23, s18, s3
    vstr s22, [sp, #128]
    vstr s25, [sp, #132]
    vstr s24, [sp, #136]
    vstr s23, [sp, #140]
    vstr s16, [sp, #144]
    vstr s16, [sp, #148]
    vstmia r6, {s16-s17}
    blx __aeabi_vec_ctor_nocookie_nodtor
    vstr s20, [r0]
    vstr s16, [r0, #4]
    vstr s22, [r0, #8]
    vstr s16, [r0, #12]
    vstr s19, [r0, #16]
    vstr s17, [r0, #20]
    vstr s25, [r0, #24]
    vstr s16, [r0, #28]
    vstr s21, [r0, #32]
    vstr s16, [r0, #36]
    vstr s24, [r0, #40]
    vstr s16, [r0, #44]
    add r0, r0, #48
    ldr r1, [pc, #336]
    vstr s18, [r0]
    vstr s16, [r0, #4]
    vstr s23, [r0, #8]
    vstr s17, [r0, #12]
    add r0, sp, #464
    mov r3, #3
    mov r2, #16
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, [sp, #32]
    add r10, sp, #464
    str r1, [r0]
    ldr r1, [sp, #36]
    str r1, [r0, #4]
    ldr r1, [sp, #40]
    str r1, [r0, #8]
    ldr r1, [sp, #44]
    str r1, [r0, #12]
    ldr r2, [sp, #48]
    str r2, [r0, #16]
    ldr r2, [sp, #52]
    str r2, [r0, #20]
    ldr r2, [sp, #56]
    str r2, [r0, #24]
    ldr r2, [sp, #60]
    str r2, [r0, #28]
    ldr r1, [sp, #64]
    str r1, [r0, #32]
    ldr r1, [sp, #68]
    str r1, [r0, #36]
    ldr r1, [sp, #72]
    str r1, [r0, #40]
    ldr r1, [sp, #76]
    str r1, [r0, #44]
    ldmia r10, {r0, r1, r2, r3, r6, r7, r9, r12}
    add r10, sp, #288
    stmia r10, {r0, r1, r2, r3, r6, r7, r9, r12}
    add r6, sp, #496
    add r7, r5, #256
    ldmia r6, {r0, r1, r2, r3}
    add r6, sp, #320
    stmia r6, {r0, r1, r2, r3}
    add r1, sp, #288
    add r6, r5, #100
    ldr r0, [r5, #252]
    mov r2, #116
    str r0, [sp, #400]
    ldr r0, [r5, #252]
    add r0, r0, #1
    str r0, [r5, #252]
    add r0, r5, #128
    bl __aeabi_memcpy4
    ldr r0, [pc, #140]
    str r7, [r6, #144]
    ldr r9, [pc, #140]
    ldr r2, [pc, #140]
    ldr r6, [r0]
    ldr r0, [pc, #124]
    mov r1, r4
    ldr r7, [r6, #684]
    stmia r7!, {r0, r9}
    mov r0, r7
    bl func_00109364
    ldr r0, [pc, #112]
    ldr r2, [pc, #112]
    add r1, r4, #64
    str r0, [r7, #72]!
    str r9, [r7, #4]!
    add r7, r7, #4
    mov r0, r7
    bl func_00109328
    add r0, r7, #56
    str r0, [r6, #684]
    ldr r0, [r5, #4]
    mov r1, #0
    bl func_0033cbc4
    ldr r0, [r8]
    nop
    bl func_00354554
    ldr r0, [r8]
    mov r1, #0
    str r1, [r0, #12]
    add sp, sp, #516
    vpop {d8-d12}
    pop {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    DCD 0x006a3958
    DCD 0x00361914
    DCD 0x00000000
    DCD 0x3f800000
    DCD 0x0066ed30
    DCD 0x80000056
    DCD 0x000f02c0
    DCD 0x00ff02c1
    DCD 0x8000005a
    DCD 0x00bf02c1
}
