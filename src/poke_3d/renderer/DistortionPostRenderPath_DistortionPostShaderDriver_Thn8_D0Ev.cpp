// poke_3d::renderer::DistortionPostRenderPath::DistortionPostShaderDriver, secondary
// vtable, `this` at driver + 8. The scatter pins this span to the class's
// deleting-destructor symbol at 0x004d1204 (retail span 0x004d1204..0x004d1318, 276
// bytes, ends in a two-word literal pool), while the body is the draw submission of
// the shader driver.
// It builds a 40-byte command block from the driver state at driver + 4 and the
// format fields of the state object passed in r2, and submits it through
// func_00352850 against the renderer at 0x0066ed30; a format code at +0x2a8 of that
// state object other than 0x400a or 0x2000 returns without submitting.
//
// Image symbol: _ZThn8_N7poke_3d8renderer24DistortionPostRenderPath26DistortionPostShaderDriverD0Ev
//
// Embedded asm: the command block is assembled by interleaved shifts and stores into
// 40 stack bytes, and the two pool words are fixed literals.

// C++ shape: qualify the format code, pack the state fields into the command block,
// then one call to func_00352850 with a count of 10.
extern "C"
{
__asm void _ZThn8_N7poke_3d8renderer24DistortionPostRenderPath26DistortionPostShaderDriverD0Ev()
{
    IMPORT func_00352850
    push {r4, r5, r6, lr}
    sub sp, sp, #40
    ldr r1, [r2, #72]
    sub r0, r0, #8
    ldr r1, [r1, #40]
    ldr r2, [r1, #680]
    uxth r2, r2
    sub r3, r2, #16384
    subs r3, r3, #10
    cmpne r2, #8192
    bne |L004d1300|
    ldr r1, [r1, #388]
    ldr r0, [r0, #12]
    ldr r2, [r1, #120]
    add r3, r0, #8
    cmp r2, #3
    cmpne r2, #4
    beq |L004d1308|
    cmp r2, #5
    movne ip, #0
    beq |L004d1308|
|L004d1258|
    ldr r4, [r1, #116]
    ldrb r5, [r0, #80]
    lsl ip, ip, #2
    add r1, r1, #108
    cmp r5, #12
    orr ip, ip, r4, lsl #1
    moveq r4, #2
    movne r4, #0
    ldm r1, {r1, r5}
    cmp r2, #2
    cmpne r2, #5
    orr ip, ip, r4, lsl #4
    moveq r2, #1
    orr ip, ip, r5, lsl #8
    movne r2, #0
    orr r1, ip, r1, lsl #12
    orr r1, r1, r2, lsl #24
    ldr r2, [pc, #108]
    mov r4, #0
    stm sp, {r1, r2}
    ldr ip, [r3, #12]!
    sub r2, r2, #1
    ldr r6, [r3, #4]
    add r1, r2, #3
    str r2, [sp, #12]
    add r3, r1, #9
    orr ip, ip, r6, lsl #16
    str ip, [sp, #8]
    ldr r2, [r0, #76]
    str r1, [sp, #20]
    add r6, sp, #24
    sub r5, r1, #1
    lsr r2, r2, #3
    str r2, [sp, #16]
    ldrb r0, [r0, #80]
    mov r2, sp
    stm r6, {r0, r3, r4, r5}
    mov r3, #10
    ldr r0, [pc, #28]
    ldr r0, [r0]
    add r1, r0, #684
    bl func_00352850
|L004d1300|
    add sp, sp, #40
    pop {r4, r5, r6, pc}
|L004d1308|
    mov ip, #1
    b |L004d1258|
    DCD 0x000f0083
    DCD 0x0066ed30
}
}
