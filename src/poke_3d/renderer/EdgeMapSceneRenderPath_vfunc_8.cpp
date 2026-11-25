// Update(): refreshes the view/projection matrices and the light state.
// Body transcribed from the retail code at 0x0042f53c (236 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.
//
// Image symbol:
// _ZN7poke_3d8renderer22EdgeMapSceneRenderPath25ClearRenderTargetOverrideEv

extern "C"
{
__asm void _ZN7poke_3d8renderer22EdgeMapSceneRenderPath25ClearRenderTargetOverrideEv()
{
    IMPORT func_00352e74
    IMPORT func_00353f18
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, #255
    vldr s0, [pc, #204]
    ldr r8, [pc, #208]
    vldr s1, [pc, #200]
    mov r7, #0
    vpush {d8}
    sub sp, sp, #32
    vldr s16, [pc, #176]
    vstr s0, [sp]
    vstr s16, [sp, #12]
    add r0, sp, #4
    mov r5, sp
    vstmia r0, {s0-s1}
    ldr r0, [r8]
    ldr r0, [r0, #12]
    cmp r0, #0
    bne |L0042f59c|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0042f59c|
    vmov.f32 s0, s16
    ldr r0, [r8]
    mov r3, r6
    mov r2, r5
    mov r1, r7
    bl func_00353f18
    ldr r0, [r4, #152]
    cmp r0, #0
    beq |L0042f60c|
    vstr s16, [sp, #16]
    vstr s16, [sp, #20]
    vstr s16, [sp, #24]
    vstr s16, [sp, #28]
    ldr r0, [r8]
    mov r5, #1
    add r4, sp, #16
    ldr r0, [r0, #12]
    cmp r0, #0
    bne |L0042f5fc|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0042f5fc|
    ldr r0, [r8]
    mov r2, r4
    mov r1, r5
    bl func_00352e74
|L0042f60c|
    add sp, sp, #32
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x3f800000
    DCD 0x3f000000
    DCD 0x00000000
    DCD 0x006a3958
}
}
