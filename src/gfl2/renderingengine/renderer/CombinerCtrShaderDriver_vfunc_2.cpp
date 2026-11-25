// gfl2::renderingengine::renderer::CombinerCtrShaderDriver vfunc_2 @ 0x004b2190 (retail span
// 0x004b2190..0x004b2694, 1284 bytes).
// Shader-driver vtable slot 2. Builds and dispatches the CTR command list for one draw: matrix
// palette, material and mesh state, and the per-pass combiner commands, selected by the flag word
// at context+0xbc. The body is long, so the equivalent below is a sketch.
//
// Image symbol: _ZN4gfl215renderingengine8renderer23CombinerCtrShaderDriver4DrawEPvS3_
//
// Embedded asm: retail keeps an interleaved store schedule across the command buffer, the
// material state and the mesh state words; no source form reproduces that order.
//
// C++ shape: picks the combiner program from the flag word at context+0xbc, writes the matrix
// palette and the material/mesh commands, then dispatches the command list.
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer23CombinerCtrShaderDriver4DrawEPvS3_()
{
    IMPORT func_00109328
    IMPORT func_0035287c
    IMPORT func_004b0b14
    IMPORT func_004b0fa8
    IMPORT func_004b1510
    IMPORT func_004b1df4
    IMPORT func_004b2694
    push {r0, r1, r2, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #64
    ldr r0, [sp, #72]
    cmp r0, #0
    beq L_004b23d0
    ldr r0, [sp, #68]
    ldr r4, [pc, #1232]
    ldr r6, [pc, #1236]
    mov r1, #1
    ldr r0, [r0, #184]
    mov r5, r1
    str r0, [sp, #56]
    ldr r0, [sp, #64]
    ldr r2, [r0, #12]
    ldr r0, [r2, #40]
    add r2, r2, #460
    str r0, [sp, #32]
    ldr r0, [pc, #1192]
    ldr ip, [r0]
    ldr r0, [sp, #32]
    add fp, ip, #684
    ldr r0, [r0, #36]
    str r0, [sp, #24]
    ldr r0, [sp, #68]
    ldr sl, [r0, #188]
    ldr r0, [sp, #32]
    str r2, [sp, #28]
    ldr r2, [r2]
    add r7, r0, #604
    ldr r0, [sp, #24]
    cmp r4, r0
    strls r2, [r6]
    ldr r0, [sp, #64]
    ldr r0, [r0, #16]
    ldr r2, [r0, #36]
    cmp r4, r2
    bhi L_004b226c
    tst sl, #1
    beq L_004b226c
    ldr r2, [r0, #136]
    ldr r1, [r6, #4]
    str r2, [r6, #4]
    cmp r2, r1
    ldr r2, [sp, #28]
    ldrh r3, [sp, #56]
    movne r1, #1
    moveq r1, #0
    ldrsb r2, [r2, #150]
    bic r3, r3, #1024
    asr r2, r2, #31
    lsl r2, r2, #10
    add r2, r2, #1024
    and r2, r2, #1024
    orr r2, r2, r3
    strh r2, [sp, #56]
L_004b226c
    ldr r2, [sp, #64]
    ldr r2, [r2, #24]
    cmp r2, #0
    moveq r5, #0
    beq L_004b22ac
    ldr r3, [r2, #36]
    cmp r4, r3
    bhi L_004b22ac
    tst sl, #4
    beq L_004b22ac
    ldr r2, [r2, #140]
    ldr r3, [r6, #8]
    str r2, [r6, #8]
    cmp r2, r3
    movne r5, #1
    moveq r5, #0
L_004b22ac
    cmp r1, #0
    tstne sl, #1
    beq L_004b22cc
    ldr r2, [r0, #112]!
    mov r1, fp
    ldr r3, [r0, #12]
    mov r0, ip
    bl func_0035287c
L_004b22cc
    tst sl, #16
    beq L_004b22f0
    ldr r0, [sp, #32]
    ldr r2, [r0, #700]!
    ldr r3, [r0, #16]
    ldr r0, [pc, #924]
    ldr r0, [r0]
    add r1, r0, #684
    bl func_0035287c
L_004b22f0
    cmp r5, #0
    tstne sl, #4
    beq L_004b231c
    ldr r0, [sp, #64]
    ldr r0, [r0, #24]
    ldr r2, [r0, #116]!
    ldr r3, [r0, #12]
    ldr r0, [pc, #880]
    ldr r0, [r0]
    add r1, r0, #684
    bl func_0035287c
L_004b231c
    tst sl, #8
    beq L_004b2350
    add r3, sp, #24
    add r5, sp, #4
    ldm r3, {r0, r1, r2}
    add r3, sp, #56
    str fp, [sp]
    stm r5, {r0, r2}
    add r0, sp, #12
    add r5, sp, #64
    stm r0, {r1, r7}
    ldm r5, {r0, r1, r2}
    bl func_004b0b14
L_004b2350
    tst sl, #1
    beq L_004b24c4
    tst sl, #64
    beq L_004b24a8
    ldr r3, [sp, #68]
    add r1, sp, #56
    str r1, [sp]
    ldr r0, [sp, #24]
    ldr r9, [r3, #12]
    ldr r1, [pc, #784]
    ldr r2, [pc, #784]
    cmp r9, #0
    beq L_004b245c
    cmp r0, r4
    ldr r0, [sp, #72]
    ldr r6, [fp]
    mov r5, #25
    movcs r5, #10
    ldr r7, [r0, #76]
    mov r4, #0
    ldrb r0, [r7, #76]
    cmp r0, #0
    bls L_004b2440
L_004b23ac
    ldr r0, [r7, #80]
    ldrb r0, [r0, r4]
    add r1, r0, r0, lsl #1
    add r0, r1, r0, lsl #6
    add r8, r9, r0, lsl #2
    ldr r0, [r8, #164]
    cmp r0, #0
    bne L_004b2404
    b L_004b23f0
L_004b23d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    add sp, sp, #76
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_004b23f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004b2404
    and r0, r5, #255
    orr r1, r0, #-2147483648
    ldr r0, [pc, #632]
    str r1, [r6], #4
    ldr r2, [pc, #628]
    str r0, [r6], #4
    add r1, r8, #216
    mov r0, r6
    bl func_00109328
    ldrb r0, [r7, #76]
    add r4, r4, #1
    add r6, r6, #56
    cmp r0, r4
    add r5, r5, #3
    bhi L_004b23ac
L_004b2440
    str r6, [fp]
    ldr r0, [sp]
    ldrh r0, [r0]
    orr r1, r0, #1
    ldr r0, [sp]
    strh r1, [r0]
    b L_004b24c4
L_004b245c
    cmp r0, r4
    ldr r0, [sp, #68]
    ldr r4, [fp]
    mov r3, #0
    movcs r3, #10
    and r3, r3, #255
    ldr r0, [r0, #8]
    orr r3, r3, #-2147483648
    str r3, [r4], #4
    str r1, [r4], #4
    mov r1, r0
    mov r0, r4
    bl func_00109328
    add r0, r4, #56
    str r0, [fp]
    ldrh r0, [sp, #56]
    bic r0, r0, #1
    strh r0, [sp, #56]
    b L_004b24c4
L_004b24a8
    ldr r0, [sp, #24]
    add r4, sp, #64
    str fp, [sp]
    str r0, [sp, #4]
    ldm r4, {r0, r1, r2}
    add r3, sp, #56
    bl func_004b1df4
L_004b24c4
    add r3, sp, #28
    ldr r0, [sp, #72]
    ldm r3, {r1, r2}
    mov r3, sl
    str r0, [sp, #8]
    str r1, [sp, #4]
    str r2, [sp]
    ldr r0, [sp, #64]
    ldr r2, [sp, #24]
    mov r1, fp
    bl func_004b1510
    tst sl, #32
    nop
    beq L_004b2510
    add r4, sp, #64
    ldr r3, [sp, #24]
    ldm r4, {r0, r2}
    mov r1, fp
    bl func_004b0fa8
L_004b2510
    ldr r1, [sp, #56]
    ldr r0, [sp, #68]
    str r1, [sp]
    ldrh r1, [sp]
    strh r1, [r0, #184]
    ldr r0, [sp, #64]
    ldr r0, [r0, #12]
    ldr r0, [r0, #40]
    ldr r0, [r0, #724]
    ldr r0, [r0, #80]
    cmp r0, #0
    beq L_004b25c4
    ldr r1, [r0, #80]
    tst r1, #2
    beq L_004b2588
    ldr r1, [r0, #12]
    and r2, r1, #1
    str r2, [r0, #8]
    ldr r2, [r0, #12]
    mov r1, #1
    bic r1, r1, r2
    str r1, [r0, #12]
    add r1, r0, r1, lsl #5
    add r1, r1, #16
    add r2, r1, #16
    str r2, [r1, #8]
    ldr r1, [r0, #80]
    bic r1, r1, #2
    orr r2, r1, #1
    str r2, [r0, #80]
L_004b2588
    ldr r1, [r0, #80]
    tst r1, #1
    beq L_004b25c4
    ldr r1, [r0, #8]
    add r0, r0, r1, lsl #5
    add r2, r0, #32
    add r0, r0, #16
    ldr r1, [r0, #8]
    sub r0, r1, r0
    sub r0, r0, #16
    bic r3, r0, #3
    ldr r0, [pc, #200]
    ldr r0, [r0]
    add r1, r0, #684
    bl func_0035287c
L_004b25c4
    ldr r0, [sp, #64]
    ldr r0, [r0, #12]
    ldr r0, [r0, #40]
    ldr r0, [r0, #728]
    ldr r0, [r0, #80]
    cmp r0, #0
    beq L_004b2668
    ldr r1, [r0, #112]
    tst r1, #2
    beq L_004b2628
    ldr r2, [r0, #12]
    mov r1, #1
    bic r1, r1, r2
    and r3, r2, #1
    add r2, r1, r1, lsl #1
    str r1, [r0, #12]
    add r1, r0, r2, lsl #4
    add r1, r1, #16
    add r2, r1, #16
    str r3, [r0, #8]
    str r2, [r1, #8]
    ldr r1, [r0, #112]
    bic r1, r1, #2
    orr r2, r1, #1
    str r2, [r0, #112]
L_004b2628
    ldr r1, [r0, #112]
    tst r1, #1
    beq L_004b2668
    ldr r1, [r0, #8]
    add r1, r1, r1, lsl #1
    add r0, r0, r1, lsl #4
    add r2, r0, #32
    add r0, r0, #16
    ldr r1, [r0, #8]
    sub r0, r1, r0
    sub r0, r0, #16
    bic r3, r0, #3
    ldr r0, [pc, #36]
    ldr r0, [r0]
    add r1, r0, #684
    bl func_0035287c
L_004b2668
    ldr r2, [sp, #28]
    ldrd r0, [sp, #64]
    bl func_004b2694
    add sp, sp, #76
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x15031412
    DCD 0x0066ed30
    DCD 0x0066ef98
    DCD 0x000f02c0
    DCD 0x00bf02c1
}
}
