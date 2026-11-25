// poke_3d::renderer::EdgeMapSceneRenderPath::EdgeMapShaderDriver::vfunc_3 @
// 0x004c23f8 (908-byte retail span, 0x004c23f8..0x004c278c).
//
// Draw step of the edge-map pass: submits the draw blocks that vfunc_2 filled,
// walking the draw context from r1 and its draw block from r2.
//
// Image symbol:
// _ZN7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriver4DrawEPvS3_
//
// Lane: asm. The pinned symbol takes no parameters while the body reads r1 and
// r2, and the tail of the body is instruction words stored as DCD pool entries,
// which no C++ statement produces.
//
// C++ shape: submit one draw block per node and run the edge-map shader setup.

extern "C"
{
__asm void _ZN7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriver4DrawEPvS3_()
{
    IMPORT func_00352850
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #84
    mov sl, r1
    mov r6, r2
    ldr r0, [r2, #72]
    ldr r1, [r1, #184]
    str r1, [sp, #4]
    ldr r7, [r0, #40]
    add r5, r7, #604
    ldr r0, [r7, #604]
    cmp r0, #4
    beq |L004c2750|
    ldr r8, [r4, #40]
    ldr r0, [r8, #264]
    cmp r0, #0
    bhi |L004c2450|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L004c2450|
    ldr r0, [r4, #40]
    ldr r1, [pc, #768]
    ldr fp, [pc, #768]
    ldr r8, [r8, #268]
    ldr r0, [r0, #232]
    add r2, sp, #32
    mov r3, #2
    ldr r9, [r0, #40]
    ldr r0, [pc, #736]
    strd r0, [sp, #32]
    ldr r0, [fp]
    add r1, r0, #684
    bl func_00352850
    ldr r1, [fp]
    ldr r2, [pc, #732]
    mov r3, #-2147483648
    vldr s1, [pc, #716]
    ldr r0, [r1, #684]
    vldr s0, [pc, #712]
    str r3, [r0], #4
    str r2, [r0], #4
    vstmia r0!, {s1}
    vstmia r0!, {s1}
    vstmia r0!, {s0}
    vstmia r0!, {s1}
    str r0, [r1, #684]
    ldr r0, [r5]
    ldr r1, [r9, #388]
    cmp r0, #5
    ldr r0, [r8, #44]
    ldreq r0, [r4, #44]
    ldr r2, [r1, #120]
    ldreq r0, [r0, #112]
    cmp r2, #3
    cmpne r2, #4
    add r3, r0, #8
    beq |L004c25e4|
    cmp r2, #5
    movne r4, #0
    beq |L004c25e4|
|L004c24f0|
    ldrb ip, [r0, #80]
    ldr fp, [r1, #116]
    lsl r4, r4, #2
    cmp ip, #12
    add r1, r1, #108
    moveq ip, #2
    movne ip, #0
    orr r4, r4, fp, lsl #1
    ldm r1, {r1, fp}
    cmp r2, #2
    cmpne r2, #5
    orr ip, r4, ip, lsl #4
    moveq r2, #1
    orr ip, ip, fp, lsl #8
    movne r2, #0
    orr r1, ip, r1, lsl #12
    orr r1, r1, r2, lsl #24
    ldr r2, [pc, #564]
    add fp, sp, #32
    stm fp, {r1, r2}
    add r4, r2, #2
    sub ip, r2, #1
    ldr r2, [r3, #16]
    ldr r3, [r3, #12]
    str ip, [sp, #44]
    add ip, sp, #48
    add fp, r4, #9
    orr r2, r2, r3, lsl #16
    str r2, [sp, #40]
    ldr r2, [r0, #76]
    sub lr, r4, #1
    mov r1, #0
    mov r3, #10
    lsr r2, r2, #3
    stm ip, {r2, r4}
    add r4, sp, #56
    ldrb r0, [r0, #80]
    add r2, sp, #32
    stm r4, {r0, fp}
    add r4, sp, #64
    ldr r0, [pc, #456]
    stm r4, {r1, lr}
    ldr r0, [r0]
    add r1, r0, #684
    bl func_00352850
    ldr r0, [sp, #4]
    mov r4, #0
    uxth r0, r0
    orr fp, r0, #4
    ldr r0, [r5, #36]
    add r0, r0, #1
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b |L004c260c|
    DCD 0x004c25ec
    DCD 0x004c25f4
    DCD 0x004c25fc
    DCD 0x004c2604
    DCD 0x004c25f4
    DCD 0x004c25fc
    DCD 0x004c2604
|L004c25e4|
    mov r4, #1
    b |L004c24f0|
    ldr r4, [r8, #48]
    b |L004c2620|
    ldr r4, [r6, #44]
    b |L004c2620|
    ldr r4, [r6, #48]
    b |L004c2620|
    ldr r4, [r6, #52]
    b |L004c2620|
|L004c260c|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L004c2620|
    ldr r0, [r9, #388]
    ldr r1, [r5, #36]
    add r3, r4, #8
    add r0, r0, #128
    cmn r1, #1
    beq |L004c2670|
    ldr r2, [pc, #308]
    ldr r5, [r7, #384]
    cmp r5, #0
    ldr ip, [r2, r1, lsl #2]
    ldrhi r6, [r7, #388]
    mov r1, #0
    bls |L004c2670|
|L004c2654|
    add r2, r6, r1, lsl #7
    add r1, r1, #1
    ldr r7, [r2, #68]
    cmp r7, ip
    moveq r0, r2
    cmp r5, r1
    bhi |L004c2654|
|L004c2670|
    ldr r1, [r0, #120]
    cmp r1, #3
    cmpne r1, #4
    beq |L004c277c|
    cmp r1, #5
    movne r2, #0
    beq |L004c277c|
    ldr ip, [r0, #116]
    ldrb r5, [r4, #80]
    lsl r2, r2, #2
    add r0, r0, #108
    cmp r5, #12
    orr r2, r2, ip, lsl #1
    moveq ip, #2
    movne ip, #0
    ldm r0, {r0, r5}
    cmp r1, #2
    cmpne r1, #5
    orr r2, r2, ip, lsl #4
    moveq r1, #1
    orr r2, r2, r5, lsl #8
    movne r1, #0
    orr r0, r2, r0, lsl #12
    orr r1, r0, r1, lsl #24
    ldr r0, [pc, #160]
    orr r1, r1, #268435456
    str r1, [sp, #32]
    str r0, [sp, #36]
    ldr r6, [r3, #12]!
    sub ip, r0, #1
    ldr r5, [r3, #4]
    add r3, r0, #2
    add r2, r0, #3
    orr r5, r5, r6, lsl #16
    add r6, sp, #40
    mov r0, #0
    stm r6, {r5, ip}
    sub r1, r2, #2
    ldr ip, [r4, #76]
    str r3, [sp, #52]
    lsr ip, ip, #3
    str ip, [sp, #48]
    ldrb r3, [r4, #80]
    strd r0, [sp, #64]
    ldr r0, [pc, #56]
    str r2, [sp, #60]
    str r3, [sp, #56]
    add r2, sp, #32
    ldr r0, [r0]
    mov r3, #10
    add r1, r0, #684
    bl func_00352850
    orr r0, fp, #8
    str r0, [sp]
    ldrh r0, [sp]
    strh r0, [sl, #184]
|L004c2750|
    add sp, sp, #84
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x00013003
    DCD 0x000f0080
    DCD 0x0066ed30
    DCD 0x00000000
    DCD 0x3f800000
    DCD 0x804f02c0
    DCD 0x000f0083
    DCD 0x005bb540
    DCD 0x000f0093
|L004c277c|
    DCD 0xe3a02001
    DCD 0xeaffffc1
}
}
