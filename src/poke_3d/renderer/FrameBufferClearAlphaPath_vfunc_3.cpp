// poke_3d::renderer::FrameBufferClearAlphaPath::vfunc_3 @ 0x00430414 (retail
// span 0x00430414..0x00430628, 532 bytes, plus the 16-byte literal pool at
// 0x00430618).
//
// Vtable slot +0xc: clears the alpha channel of the current framebuffer. It sets
// the render target from the draw context, builds a full-screen primitive in a
// 332-byte frame (32 vertices of 8 bytes, a 16-element constructed array and a
// gfl2::math::Matrix44), submits it through the draw-callback object at +0x8, then
// restores the CTRGL state and hands the caller's target to the depth setter at
// 0x00352b44.
//
// Image symbol: _ZNpoke_3d8renderer25FrameBufferClearAlphaPath7vfunc_3Ev
//
// Lane: asm. Two inlined GFL_ASSERT sites are compiled out and survive as bare
// zero argument setups, `mov r3, #0` / `mov r2, r3` / `mov r1, r3` / `mov r0, r3`
// closed by a `mov r0, r0` barrier with no call in between; C++ has nothing to
// emit for an argument list whose call was removed. The body also ends by
// tail-branching into 0x00352b44 and reloads its float constants (0.0f, 1.0f) and
// the array-constructor helper address 0x00361914 from the pool inside the span,
// which C++ would place in `.constdata`.
//
// C++ equivalent:
//   void FrameBufferClearAlphaPath::vfunc_3(void* pContext, void* pTarget)   // slot +0xc
//   {
//       // ---- target, depth and scissor ----
//       func_00352b50(CTRGL, 0, pContext->m_pUnk70->m_pUnk28);   // 0x00352b50
//       func_00352b44(CTRGL, 0);                                // 0x00352b44
//       CTRGL->m_unk0C = 1;                                     // CTRGL +0xc
//       func_003522dc(CTRGL);                                   // 0x003522dc
//       func_00352434(CTRGL, 0, 0, ...);                        // 0x00352434
//       // ---- 32 vertices of 8 bytes at sp+0x14, all 0.0f ----
//       // ---- 16-element array at sp+0xd8, Matrix44 at sp+0x108 ----
//       m_pUnk08->m_pUnk108->vfunc_2(&aBlock);                  // this +0x8, vtable +0x8
//       func_00354554(CTRGL);                                   // 0x00354554
//       CTRGL->m_unk0C = 0;
//       func_00352b44(CTRGL, pTarget);                          // 0x00352b44
//   }

extern "C"
{
__asm void _ZN7poke_3d8renderer25FrameBufferClearAlphaPath7vfunc_3Ev()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_003522dc
    IMPORT func_00352434
    IMPORT func_00352b44
    IMPORT func_00352b50
    IMPORT func_00354554
    IMPORT _ZN4gfl24math8Matrix44C1Ev
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    ldr r7, [pc, #496]
    vpush {d8}
    sub sp, sp, #332
    ldr r2, [r1, #112]
    ldr r0, [r7]
    mov r1, #0
    bl func_00352b50
    ldr r0, [r7]
    mov r1, #0
    bl func_00352b44
    ldr r0, [r7]
    mov r1, #1
    str r1, [r0, #12]
    bl func_003522dc
    ldr r0, [r7]
    mov r1, #0
    ldr r0, [r0, #20]
    ldr r1, [r7]
    add r0, r0, #8
    mov r9, #0
    ldr r6, [r0, #8]
    ldr r1, [r1, #12]
    vldr s16, [r0, #12]
    mov r8, r9
    cmp r1, #0
    bne |L0043049c|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0043049c|
    vstr s16, [sp]
    ldr r0, [r7]
    mov r3, r6
    mov r2, r8
    mov r1, r9
    bl func_00352434
    mov r6, #0
    mvn r3, #0
    str r6, [sp, #4]
    str r6, [sp, #8]
    vldr s16, [pc, #336]
    str r6, [sp, #12]
    strh r6, [sp, #184]
    str r3, [sp, #188]
    mov r0, sp
    mov r2, r6
    mov r1, r6
    str r6, [sp]
    str r6, [sp, #16]
    str r6, [sp, #52]
    str r6, [sp, #204]
    strb r6, [sp, #208]
|L004304f4|
    add ip, r0, r2, lsl #2
    add r2, r2, #1
    add r1, r1, #2
    add r8, r0, r2, lsl #2
    vstr s16, [ip, #20]
    cmp r1, #8
    add r2, r2, #1
    vstr s16, [r8, #20]
    bcc |L004304f4|
    mov r2, #0
    mov r1, r2
|L00430520|
    add ip, r0, r2, lsl #2
    add r2, r2, #1
    add r1, r1, #2
    add r8, r0, r2, lsl #2
    str r6, [ip, #56]
    cmp r1, #32
    add r2, r2, #1
    str r6, [r8, #56]
    bcc |L00430520|
    add r0, sp, #188
    ldr r1, [pc, #212]
    stm r0, {r3, r6}
    add r0, sp, #216
    vldr s17, [pc, #196]
    mov r3, #3
    mov r2, #16
    str r6, [sp, #196]
    str r6, [sp, #200]
    blx __aeabi_vec_ctor_nocookie_nodtor
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    add r1, r0, #16
    vstmia r1, {s16-s17}
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    add r1, r0, #4
    vstr s16, [r0]
    vstmia r1, {s16-s17}
    vstr s16, [r0, #12]
    add r0, sp, #264
    bl _ZN4gfl24math8Matrix44C1Ev
    add r0, sp, #264
    str r0, [sp]
    add r0, sp, #216
    str r0, [sp, #4]
    str r0, [sp, #8]
    ldr r4, [r4, #8]
    ldr r0, [r4, #264]
    cmp r0, #0
    bhi |L004305e0|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L004305e0|
    ldr r0, [r4, #268]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, sp
    blx r2
    ldr r0, [r7]
    bl func_00354554
    ldr r0, [r7]
    str r6, [r0, #12]
    ldr r1, [r5, #116]
    add sp, sp, #332
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, lr}
    b func_00352b44
    DCD 0x006a3958
    DCD 0x00000000
    DCD 0x3f800000
    DCD 0x00361914
}
}
