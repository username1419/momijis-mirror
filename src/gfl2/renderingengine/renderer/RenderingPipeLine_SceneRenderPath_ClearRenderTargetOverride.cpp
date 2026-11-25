// RenderingPipeLine::SceneRenderPath slot 8: clears the override targets
// as transparent black (0,0,0,1.0).
//
// C++ equivalent:
//   void SceneRenderPath::ClearRenderTargetOverride()
//   {
//     const float color[4] = { 0.0f, 0.0f, 0.0f, 1.0f };
//     CTRGL::ClearRenderTargetDepthStencil_(*gfxMgr, 0, color, 0xff);
//   }
//
// Retail span 0x0033efa0..0x0033f028 (136 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath25ClearRenderTargetOverrideEv()
{
    IMPORT func_00353f18
    push {r4, r5, r6, r7, lr}
    mov r5, #255
    mov r6, #0
    vldr s1, [pc, #104]
    ldr r7, [pc, #108]
    vpush {d8}
    sub sp, sp, #20
    vldr s16, [pc, #92]
    vstr s1, [sp]
    vstr s1, [sp, #4]
    vstr s1, [sp, #8]
    vstr s16, [sp, #12]
    ldr r0, [r7]
    mov r4, sp
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_0033eff8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033eff8
    vmov.f32 s0, s16
    ldr r0, [r7]
    mov r3, r5
    mov r2, r4
    mov r1, r6
    bl func_00353f18
    add sp, sp, #20
    vpop {d8}
    pop {r4, r5, r6, r7, pc}
    DCD 0x00000000
    DCD 0x3f800000
    DCD 0x006a3958
}
}
