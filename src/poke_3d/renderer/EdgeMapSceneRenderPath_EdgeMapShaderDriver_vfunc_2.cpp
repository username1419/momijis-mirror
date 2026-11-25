// poke_3d::renderer::EdgeMapSceneRenderPath::EdgeMapShaderDriver::vfunc_2 @
// 0x004c278c (756-byte retail span, 0x004c278c..0x004c2a80).
//
// Setup step of the edge-map pass: walks the draw context's node list and the
// draw block it receives, and fills this driver's per-node edge-map draw blocks
// for the edge-map and normal passes.
//
// Image symbol:
// _ZN7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriver5SetupEPvS3_
//
// Lane: asm. The pinned symbol takes no parameters while the body reads the draw
// context from r1 and the draw block from r2, so a C++ definition cannot keep the
// mangled name; armcc also spills a different register set for the loop.
//
// C++ shape: for each node of the draw context, write the edge-map and normal
// draw blocks into this->blocks.

extern "C"
{
__asm void _ZN7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriver5SetupEPvS3_()
{
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov r7, r1
    mov r9, r2
    ldr r4, [r0, #40]
    ldr sl, [r1, #188]
    ldr r0, [r4, #264]
    cmp r0, #0
    bhi |L004c27c4|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L004c27c4|
    ldr r0, [r4, #268]
    ldr r6, [r9, #72]
    mov fp, #0
    ldr r1, [r0, #68]
    ldr r0, [r6, #40]
    cmp r1, #0
    add r4, r0, #604
    subne r2, r1, #8
    ldr r1, [r4]
    moveq r2, #0
    str r2, [sp]
    cmp r1, #2
    moveq r0, #0
    beq |L004c2a5c|
    cmp r1, #4
    beq |L004c2894|
    bic r0, sl, #39
    str r0, [r7, #188]
    ldr r0, [r9, #68]
    mov r2, r9
    ldr r1, [r0]
    ldr r3, [r1]
    mov r1, r7
    blx r3
    ldr r0, [r5, #40]
    ldr r2, [r4]
    ldr r1, [r0, #232]
    cmp r2, #1
    mov r0, #255
    add r5, r1, #460
    strbeq fp, [r5, #32]
    beq |L004c2860|
    cmp r2, #2
    beq |L004c2864|
    cmp r2, #3
    strbne r0, [r5, #32]
    strbeq fp, [r5, #32]
    strbeq fp, [r5, #36]
    beq |L004c2864|
|L004c2860|
    strb r0, [r5, #36]
|L004c2864|
    ldr r1, [r4, #36]
    add r1, r1, #1
    cmp r1, #7
    ldrcc pc, [pc, r1, lsl #2]
    b |L004c292c|
    DCD 0x004c2920
    DCD 0x004c2920
    DCD 0x004c2920
    DCD 0x004c2920
    DCD 0x004c2928
    DCD 0x004c2928
    DCD 0x004c2928
|L004c2894|
    ldr r0, [r0, #728]
    mov r2, r9
    mov r4, r0
    ldrb r6, [r0, #36]
    ldrb r5, [r0, #38]
    ldr r0, [r9, #68]
    ldr r1, [r0]
    ldr r3, [r1]
    mov r1, r7
    blx r3
    ldr r1, [pc, #420]
    ldr r0, [pc, #408]
    ldr r2, [pc, #408]
    ldr r1, [r1]
    ldrb r3, [r0, r6]
    ldrb ip, [r0, r5]
    ldr r0, [r1, #684]
    orr r3, r3, ip, lsl #4
    str r3, [r0], #4
    mov r3, r5
    str r2, [r0], #4
    mov r2, #2
    str r0, [r1, #684]
    strb r2, [sp]
    ldr r2, [r4]
    mov r0, r4
    mov r1, #0
    ldr ip, [r2, #48]
    mov r2, r6
    blx ip
    ldr r0, [r4]
    ldr r1, [r0, #52]
    mov r0, r4
    blx r1
    b |L004c2a58|
    strb r0, [r5, #40]
    b |L004c292c|
    strb fp, [r5, #40]
|L004c292c|
    ldr r0, [r4, #36]
    cmn r0, #1
    beq |L004c2994|
    ldr r1, [pc, #300]
    mov r4, #0
    ldr r8, [r1, r0, lsl #2]
    ldr r0, [r6, #56]
    cmp r0, #0
    bls |L004c2994|
    b |L004c2970|
|L004c2954|
    cmp r4, #3
    bcc |L004c2970|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L004c2970|
    add r0, r6, r4, lsl #7
    add r0, r0, #76
    add r4, r4, #1
    ldr r1, [r0, #68]
    cmp r1, r8
    streq r0, [r7, #196]
    ldr r0, [r6, #56]
    cmp r0, r4
    bhi |L004c2954|
|L004c2994|
    and r0, sl, #64
    orr r0, r0, #39
    str r0, [r7, #188]
    ldr r0, [sp]
    mov r2, r9
    mov r1, r7
    ldr r0, [r0]
    ldr r3, [r0, #8]
    ldr r0, [sp]
    blx r3
    ldr r1, [pc, #164]
    ldr r6, [pc, #168]
    ldr ip, [pc, #168]
    ldr r3, [pc, #168]
    ldr r2, [r1]
    sub r4, r6, #14745600
    ldr r0, [r2, #684]
    str r6, [r0], #4
    stmia r0!, {r4, ip}
    ldr ip, [pc, #148]
    str r3, [r0], #4
    str r0, [r2, #684]
    ldr r0, [r1]
    add r3, r3, #4
    ldr r2, [r0, #684]
    str fp, [r2], #4
    str r3, [r2], #4
    str r2, [r0, #684]
    ldr r3, [r1]
    mov r1, #1
    ldr r0, [r3, #684]!
|L004c2a10|
    add r2, r5, r1
    ldrsb r2, [r2, #151]
    add r2, r5, r2, lsl #2
    ldr r4, [r2, #25]!
    ldrb r6, [r2, #3]
    bic r2, r4, #-16777216
    orr r2, r2, r6, lsl #24
    str r2, [r0], #4
    ldr r2, [ip, r1, lsl #2]
    add r1, r1, #1
    cmp r1, #2
    orr r2, r2, #983040
    str r2, [r0], #4
    bls |L004c2a10|
    str r0, [r3]
    str sl, [r7, #188]!
    mov r0, #0
    str r0, [r7, #8]
|L004c2a58|
    mov r0, #1
|L004c2a5c|
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x005bb508
    DCD 0x00030106
    DCD 0x0066ed30
    DCD 0x005bb510
    DCD 0x00e40100
    DCD 0x01010000
    DCD 0x000f0101
    DCD 0x005bb528
}
}
