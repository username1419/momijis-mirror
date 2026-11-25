// PokeTool::ViewportResetPath slot +0xc: the render-path body. Opens the CTRGL
// scene (0x003522dc), sets viewport and scissor from the 16-bit size at
// +0x78/+0x7a of the argument (or the full framebuffer size when either is 0),
// flushes the command buffer at 0x0066ed30 and closes the scene.
//
// Retail span 0x00443e90 (400 bytes; 0x006a3958 is the CTRGL singleton).
extern "C"
{
__asm void _ZN8PokeTool17ViewportResetPath7ExecuteEPv()
{
    IMPORT func_003522dc
    IMPORT func_0035237c
    IMPORT func_00352434
    IMPORT func_00353270
    IMPORT func_00354554
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r1
    mov r1, #1
    ldr r7, [pc, #372]
    ldr r0, [r7]
    str r1, [r0, #12]
    bl func_003522dc
    ldr r0, [r7]
    mov r1, #0
    ldr r0, [r0, #20]
    cmp r0, #0
    beq |L00443f50|
    ldrh r6, [r4, #120]
    cmp r6, #0
    ldrhne r5, [r4, #122]
    cmpne r5, #0
    beq |L00443f7c|
    ldr r0, [r7]
    mov r9, #0
    mov r8, r9
    ldr r0, [r0, #12]
    cmp r0, #0
    bne |L00443f00|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L00443f00|
    str r5, [sp]
    ldr r0, [r7]
    mov r3, r6
    mov r2, r8
    mov r1, r9
    bl func_00352434
    ldr r0, [r7]
    ldrh r6, [r4, #120]
    ldrh r4, [r4, #122]
    mov r8, #0
    ldr r0, [r0, #12]
    mov r5, r8
    cmp r0, #0
    beq |L00443ff8|
|L00443f38|
    str r4, [sp]
    ldr r0, [r7]
    mov r3, r6
    mov r2, r5
    mov r1, r8
    bl func_0035237c
|L00443f50|
    ldr r0, [pc, #196]
    ldr r0, [r0]
    add r1, r0, #684
    bl func_00353270
    ldr r0, [r7]
    nop
    bl func_00354554
    ldr r0, [r7]
    mov r1, #0
    str r1, [r0, #12]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
|L00443f7c|
    ldr r0, [r7]
    mov r1, #0
    ldr r0, [r0, #20]
    add r4, r0, #8
    ldr r0, [r7]
    add r6, r4, #8
    mov r5, #0
    ldm r6, {r6, r9}
    mov r8, r5
    ldr r0, [r0, #12]
    cmp r0, #0
    bne |L00443fc0|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L00443fc0|
    str r9, [sp]
    ldr r0, [r7]
    mov r3, r6
    mov r2, r8
    mov r1, r5
    bl func_00352434
    ldr r0, [r7]
    ldr r6, [r4, #8]
    ldr r4, [r4, #12]
    mov r8, #0
    ldr r0, [r0, #12]
    mov r5, r8
    cmp r0, #0
    bne |L00443f38|
|L00443ff8|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L00443f38|
    DCD 0x006a3958
    DCD 0x0066ed30
}
}
