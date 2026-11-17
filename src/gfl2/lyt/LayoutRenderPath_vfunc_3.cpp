// gfl2::lyt::LayoutRenderPath: binds the render target / depth-stencil, runs the layout draw, then
// resets the viewport, scissor and the current CTRGL render target
//
// Retail span 0x00358778..0x003588e4 (364 bytes).
extern "C"
{
__asm void _ZN4gfl23lyt16LayoutRenderPath7vfunc_3Ev()
{
    IMPORT func_00352b50
    IMPORT func_00352b44
    IMPORT func_003588e4
    IMPORT func_00359400
    IMPORT func_00352434
    IMPORT func_0035237c
    IMPORT func_00354554
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    mov r6, r1
    ldr r7, [pc, #340]
    vpush {d8}
    sub sp, sp, #4
    ldr r2, [r0, #12]
    ldr r0, [r7]
    cmp r2, #0
    beq L_003587ac
    mov r1, #0
    bl func_00352b50
    b L_003587b8
L_003587ac
    ldr r2, [r6, #112]
    mov r1, #0
    bl func_00352b50
L_003587b8
    ldr r1, [r5, #16]
    cmp r1, #0
    beq L_003587d8
    ldr r0, [r7]
    bl func_00352b44
    nop
    nop
    b L_003587e4
L_003587d8
    ldr r1, [r6, #116]
    ldr r0, [r7]
    bl func_00352b44
L_003587e4
    mov r1, r6
    mov r0, r5
    bl func_003588e4
    ldr r0, [r5, #852]
    mov r4, #0
    cmp r0, #0
    bls L_00358824
L_00358800
    add r0, r5, r4, lsl #2
    ldr r1, [r0, #276]
    ldr r2, [r0, #532]
    ldr r0, [r0, #20]
    bl func_00359400
    ldr r0, [r5, #852]
    add r4, r4, #1
    cmp r0, r4
    bhi L_00358800
L_00358824
    ldr r0, [r6, #112]
    mov r6, #0
    mov r5, r6
    ldr r4, [r0, #16]
    vldr s16, [r0, #20]
    ldr r0, [r7]
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_0035885c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0035885c
    vmov.f32 s0, s16
    mov r3, r4
    mov r2, r5
    mov r1, r6
    vstr s0, [sp]
    ldr r0, [r7]
    bl func_00352434
    ldr r0, [r7]
    mov r6, #0
    mov r5, r6
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_003588a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003588a4
    vstr s16, [sp]
    ldr r0, [r7]
    mov r3, r4
    mov r2, r5
    mov r1, r6
    bl func_0035237c
    ldr r0, [r7]
    nop
    bl func_00354554
    ldr r0, [r7]
    mov r1, #0
    str r1, [r0, #12]
    add sp, sp, #4
    vpop {d8}
    pop {r4, r5, r6, r7, pc}
    DCD 0x006a3958
}
}
