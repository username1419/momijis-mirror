// gfl2::util::UtilTextRenderPath::vfunc_3 @ 0x00363c18 (retail span
// 0x00363c18..0x00363e4c, 564 bytes)
// Execute for the text render path: it binds the render targets (the object's own
// surfaces at +0x4/+0x8 when set, otherwise the ones in the passed
// RenderPathDesc), wraps the scene in BeginScene/EndScene, sets the viewport and
// scissor twice around the text pass and draws every text page through the util
// text renderer at +0x790.
//
// Image symbol: _ZN4gfl24util18UtilTextRenderPath7ExecuteEv
//
// Lane: assert-barrier pairs. Every CTRGL call in the body is preceded by the
// seven-instruction GFL_ASSERT argument setup (`mov r3,#0` down to `mov r0,#0`)
// followed by a `mov r0,r0` interworking barrier, six times over; the same shape
// is what keeps
// src/gfl2/gfx/GLMemory_InstanceAllocator_IncrementReferenceCount.cpp in asm
// (notes/asm_to_cpp.md). The body also pads one arm with two `nop`s. The C++
// shape would be:
//   CTRGL* gl = *g_pCTRGL;
//   gl->SetRenderTarget_(0, pColorTarget ? pColorTarget : pDesc->pColorTarget);
//   gl->SetDepthStencil_(pDepthTarget ? pDepthTarget : pDesc->pDepthTarget);
//   gl->field_0xc = 1; gl->BeginScene_();
//   gl->SetViewport_(0, 0, w, h); gl->SetScissor_(0, 0, w, h);
//   gl->SetRenderTarget_2(pRenderer);
//   if (pTextRenderer) { pTextRenderer->Initialize(w, h);
//                        for (i = 0; i < pageCount; i++) DrawPage(&pages[i]); }
//   gl->SetViewport_(0, 0, w, h); gl->SetScissor_(0, 0, w, h);
//   gl->EndScene_(); gl->field_0xc = 0;
extern "C"
{
__asm void _ZN4gfl24util18UtilTextRenderPath7ExecuteEv()
{
    IMPORT func_00352b50
    IMPORT func_00352b44
    IMPORT func_003522dc
    IMPORT func_00352434
    IMPORT func_0035237c
    IMPORT func_00351658
    IMPORT func_003637ac
    IMPORT func_003633d8
    IMPORT func_00354554
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    mov r4, r1
    ldr r9, [pc, #540]
    ldr r2, [r0, #4]
    ldr r0, [r9]
    cmp r2, #0
    beq L_00363c44
    mov r1, #0
    bl func_00352b50
    b L_00363c50
L_00363c44
    ldr r2, [r4, #112]
    mov r1, #0
    bl func_00352b50
L_00363c50
    ldr r1, [r5, #8]
    cmp r1, #0
    beq L_00363c70
    ldr r0, [r9]
    bl func_00352b44
    nop
    nop
    b L_00363c7c
L_00363c70
    ldr r1, [r4, #116]
    ldr r0, [r9]
    bl func_00352b44
L_00363c7c
    ldr r0, [r9]
    ldrh r7, [r4, #120]
    ldrh r6, [r4, #122]
    mov r1, #1
    str r1, [r0, #12]
    bl func_003522dc
    ldr r0, [r9]
    mov r8, #0
    mov r4, r8
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_00363cc0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00363cc0
    str r6, [sp]
    ldr r0, [r9]
    mov r3, r7
    mov r2, r4
    mov r1, r8
    bl func_00352434
    ldr r0, [r9]
    mov r8, #0
    mov r4, r8
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_00363d04
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00363d04
    str r6, [sp]
    ldr r0, [r9]
    mov r3, r7
    mov r2, r4
    mov r1, r8
    bl func_0035237c
    ldr r0, [r9]
    ldr r4, [r5, #1940]
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_00363d44
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00363d44
    ldr r0, [r9]
    mov r1, r4
    bl func_00351658
    ldr r0, [r5, #1936]
    cmp r0, #0
    beq L_00363da4
    mov r2, r6
    mov r1, r7
    bl func_003637ac
    ldr r0, [r5, #1932]
    mov r4, #0
    cmp r0, #0
    bls L_00363d9c
L_00363d78
    rsb r1, r4, r4, lsl #4
    ldr r0, [r5, #1936]
    add r1, r5, r1, lsl #2
    add r1, r1, #12
    bl func_003633d8
    ldr r0, [r5, #1932]
    add r4, r4, #1
    cmp r0, r4
    bhi L_00363d78
L_00363d9c
    ldr r0, [r5, #1936]
    mov r0, r0
L_00363da4
    ldr r0, [r9]
    mov r5, #0
    mov r4, r5
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_00363dd0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00363dd0
    str r6, [sp]
    ldr r0, [r9]
    mov r3, r7
    mov r2, r4
    mov r1, r5
    bl func_00352434
    ldr r0, [r9]
    mov r4, #0
    mov r5, r4
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_00363e14
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00363e14
    str r6, [sp]
    ldr r0, [r9]
    mov r3, r7
    mov r2, r5
    mov r1, r4
    bl func_0035237c
    ldr r0, [r9]
    nop
    bl func_00354554
    ldr r0, [r9]
    mov r1, #0
    str r1, [r0, #12]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
    DCD 0x006a3958
}
}
