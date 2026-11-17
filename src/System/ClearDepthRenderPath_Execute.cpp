// System::ClearDepthRenderPath vtable slot 0x0c: clears the depth buffer of the
// frame. It points the RenderManager's render target and depth-stencil at the draw
// context's (+0x70 / +0x74), opens the scene, sets the viewport and scissor from
// the scene's screen object, clears depth+stencil with value 1.0f and mask 0xff
// and closes the scene again.
// C++ equivalent (draw context = DrawContext, manager = RenderManager singleton):
//   void ClearDepthRenderPath::Execute(DrawContext* ctx)
//   { RenderManager* m = RenderManager::GetInstance();
//     m->SetRenderTarget(ctx->m_pRenderTarget70, 0);
//     m->SetDepthStencil(ctx->m_pDepthStencil74);
//     m->m_bInSceneC = 1;
//     m->BeginScene_();
//     ... viewport/scissor from m->m_pScene14->m_screen08 ...
//     m->ClearDepthStencil_(0, 1.0f, 0xff);
//     m->EndScene_();
//     m->m_bInSceneC = 0; }
//
// Retail span 0x003f8230..0x003f8380 (336 bytes).
#include <System/ClearDepthRenderPath.h>

extern "C"
{
__asm void _ZN6System20ClearDepthRenderPath7ExecuteEPv()
{
    IMPORT func_003522dc
    IMPORT func_0035237c
    IMPORT func_00352434
    IMPORT func_00352b44
    IMPORT func_00352b50
    IMPORT func_00352dc8
    IMPORT func_00354554
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r1
    ldr r8, [pc, #312]
    vpush {d8}
    sub sp, sp, #8
    ldr r2, [r1, #112]
    ldr r0, [r8]
    mov r1, #0
    bl func_00352b50
    ldr r1, [r4, #116]
    ldr r0, [r8]
    bl func_00352b44
    ldr r0, [r8]
    mov r1, #1
    str r1, [r0, #12]
    bl func_003522dc
    ldr r0, [r8]
    mov r1, #0
    ldr r0, [r0, #20]
    add r4, r0, #8
    ldr r0, [r8]
    ldr r5, [r4, #8]
    mov r6, #0
    vldr s16, [r4, #12]
    ldr r0, [r0, #12]
    mov r7, r6
    cmp r0, #0
    bne L_003f82b4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003f82b4
    vstr s16, [sp]
    ldr r0, [r8]
    mov r3, r5
    mov r2, r7
    mov r1, r6
    bl func_00352434
    ldr r0, [r8]
    ldr r6, [r4, #8]
    ldr r4, [r4, #12]
    mov r7, #0
    ldr r0, [r0, #12]
    mov r5, r7
    cmp r0, #0
    bne L_003f8300
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003f8300
    str r4, [sp]
    ldr r0, [r8]
    mov r3, r6
    mov r2, r5
    mov r1, r7
    bl func_0035237c
    ldr r0, [r8]
    vldr s16, [pc, #88]
    mov r4, #255
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_003f8344
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003f8344
    vmov.f32 s0, s16
    ldr r0, [r8]
    mov r1, r4
    bl func_00352dc8
    ldr r0, [r8]
    nop
    bl func_00354554
    ldr r0, [r8]
    mov r1, #0
    str r1, [r0, #12]
    add sp, sp, #8
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x006a3958
    DCD 0x3f800000
}
}
