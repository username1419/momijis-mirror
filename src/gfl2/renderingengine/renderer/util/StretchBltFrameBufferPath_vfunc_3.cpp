// gfl2::renderingengine::renderer::util::StretchBltFrameBufferPath::vfunc_3
// @ 0x00341918 (retail span 0x00341918..0x00341b9c, 644 bytes).
//
// Draws the path: binds the source frame buffer (its width and height come out of
// the object at +8), sets the destination surface and viewport from the
// destination size, commits one textured full-screen quad and restores the
// caller's render target at +0x70/+0x74.
//
// Image symbol: _ZN4gfl215renderingengine8renderer4util25StretchBltFrameBufferPath8ExecuteEPv
//
// Lane: asm. Eighteen callees are still unnamed raw stubs (func_00354b08,
// func_00354e18, func_00354f4c, ...), the body inlines the compiled-out
// GFL_ASSERT pair twice (`mov r0..r3,#0` followed by `mov r0,r0`), and the two
// texture blocks are written as the strb/stm schedule armcc only produces for
// that shape. The class also has no header in this tree
// (include/gfl2/renderingengine/renderer/util does not exist), so no C++
// definition can be declared for it here.
//
// C++ shape: save the two cached sampler states at SP+0x30, decode the
// destination texture (four `__aeabi_vec_ctor_nocookie_nodtor` runs of two
// elements), fill the vertex block at SP+12, then draw and restore the target
// from pUnk70/pUnk74.
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer4util25StretchBltFrameBufferPath8ExecuteEPv()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_003522dc
    IMPORT func_0035237c
    IMPORT func_00352434
    IMPORT func_00352b44
    IMPORT func_00352b50
    IMPORT func_00354554
    IMPORT func_00354b08
    IMPORT func_00354c24
    IMPORT func_00354c40
    IMPORT func_00354dcc
    IMPORT func_00354e18
    IMPORT func_00354e5c
    IMPORT func_00354e70
    IMPORT func_00354e94
    IMPORT func_00354f4c
    IMPORT func_00357718
    IMPORT func_00357758
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #60
    mov r4, r0
    mov r7, r1
    bl func_00354b08
    str r0, [sp, #56]
    bl func_00354e18
    str r0, [sp, #48]
    bl func_00354e5c
    str r0, [sp, #52]
    ldr r0, [r4, #8]
    ldr r9, [pc, #572]
    mov r1, #0
    ldr r2, [r0, #40]
    ldr r0, [r9]
    add r5, r2, #16
    ldm r5, {r5, r6}
    bl func_00352b50
    ldr r0, [r9]
    mov r1, #0
    bl func_00352b44
    ldr r0, [r9]
    mov r8, #1
    str r8, [r0, #12]
    bl func_003522dc
    ldr r0, [r9]
    mov fp, #0
    mov sl, fp
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_003419a8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003419a8
    str r5, [sp]
    ldr r0, [r9]
    mov r3, r6
    mov r2, sl
    mov r1, fp
    bl func_00352434
    ldr r0, [r9]
    mov fp, #0
    mov sl, fp
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_003419ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003419ec
    str r5, [sp]
    ldr r0, [r9]
    mov r3, r6
    mov r2, sl
    mov r1, fp
    bl func_0035237c
    nop
    nop
    bl func_00354c40
    mov r1, r5
    mov r0, r6
    bl func_00354dcc
    mov sl, #0
    ldr r1, [pc, #356]
    mov r3, #2
    mov r2, #1
    add r0, sp, #38
    strb sl, [sp, #12]
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, [pc, #336]
    mov r3, #2
    mov r2, #1
    add r0, r0, #2
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, [pc, #316]
    mov r3, #2
    mov r2, #1
    add r0, r0, #2
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, [pc, #296]
    mov r3, #2
    mov r2, #1
    add r0, r0, #2
    blx __aeabi_vec_ctor_nocookie_nodtor
    sub r2, r0, #24
    strb sl, [r0, #-32]
    str r8, [r0, #-28]
    stm r2, {r8, sl}
    mov r1, #255
    strb r1, [r0, #-16]
    str sl, [r0, #-12]
    strb sl, [r0, #-8]
    strb r1, [r0, #-7]
    mov r1, #6
    strb r1, [r0, #-6]
    strb sl, [r0, #-4]
    strb sl, [r0, #-2]
    strb sl, [r0]
    strb r1, [r0, #-5]
    strb sl, [r0, #-3]
    strb sl, [r0, #-1]
    strb sl, [r0, #1]
    add r0, sp, #12
    str sl, [sp, #20]
    str sl, [sp, #16]
    bl func_00354f4c
    mov r0, #15
    mov r3, r8
    str r0, [sp, #8]
    mov r2, r3
    mov r1, sl
    mov r0, #0
    strb sl, [sp, #4]
    strb sl, [sp]
    bl func_00354e94
    vldr s0, [pc, #156]
    nop
    bl func_00354e70
    ldr r0, [r4, #4]
    nop
    bl func_00354c24
    vmov s1, r5
    vldr s0, [pc, #132]
    add r4, r4, #12
    vmov.f32 s5, s0
    vmov.f32 s4, s0
    vcvt.f32.u32 s3, s1
    vmov s1, r6
    vldmia r4, {s6-s7}
    vcvt.f32.u32 s2, s1
    vmov.f32 s1, s0
    bl func_00357718
    nop
    nop
    bl func_00357758
    ldr r0, [r9]
    nop
    bl func_00354554
    ldr r0, [r9]
    mov r1, #0
    str sl, [r0, #12]
    ldr r2, [r7, #112]
    bl func_00352b50
    ldr r1, [r7, #116]
    ldr r0, [r9]
    bl func_00352b44
    ldr r0, [sp, #56]
    nop
    bl func_00354c24
    ldrd r0, [sp, #48]
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b func_00354dcc
    DCD 0x006a3958
    DCD 0x0034fbb0
    DCD 0x00357d98
    DCD 0x3f800000
    DCD 0x00000000
}
}
