// NetEvent::TeamSelect::TeamSelectEvent vtable slot +0x10: vfunc_4
//
// Retail span 0x00432f14 (760 bytes).

extern "C"
{
__asm void _ZN8NetEvent10TeamSelect15TeamSelectEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b78e4
    IMPORT func_004bf090
    IMPORT func_0043d204
    IMPORT func_002de6c8
    IMPORT func_002de824
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_00437100
    IMPORT func_003273c0
    IMPORT func_00433260
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #200]
    mov r6, r1
    cmp r0, #0
    bne L_00432f40
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00432f40
    ldr r5, [r4, #8]
    cmp r5, #0
    beq L_00432f60
    cmp r5, #1
    beq L_004331a4
    cmp r5, #2
    beq L_004331b8
    b L_00433200
L_00432f60
    ldr r1, [r4, #36]
    ldr r0, [r6, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_00433200
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    movne r5, #2
    bne L_00433200
    ldrb r0, [r4, #192]
    cmp r0, #0
    beq L_00432fd8
    cmp r0, #1
    beq L_00432ff0
    cmp r0, #2
    beq L_004330b0
    cmp r0, #3
    beq L_004330f4
    cmp r0, #4
    beq L_00433190
L_00432fb8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_00433200
L_00432fd8
    add r1, r4, #232
    mov r0, r6
    bl func_0043d204
    nop
    nop
    b L_004330ec
L_00432ff0
    mov r0, r6
    bl func_002de6c8
    mov r6, r0
    add r1, r4, #32
    str r1, [r0, #180]
    ldr r0, [r4, #172]
    mov r5, #0
    cmp r0, #0
    bls L_00433098
L_00433014
    add r0, r4, r5, lsl #4
    adds r0, r0, #44
    beq L_00433030
    ldrb r1, [r0, #4]
    cmp r1, #2
    beq L_00433050
    b L_00433088
L_00433030
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_00433088
L_00433050
    ldrb r1, [r0, #12]
    cmp r1, #0
    ldreq r1, [r4, #196]
    cmpeq r1, r5
    bne L_00433088
    ldr r2, [r0, #8]
    cmp r2, #6
    beq L_00433098
    mov r1, #4
    mov r0, r6
    bl func_002de824
    nop
    nop
    b L_004330ec
L_00433088
    ldr r0, [r4, #172]
    add r5, r5, #1
    cmp r0, r5
    bhi L_00433014
L_00433098
    mov r1, #4
    mov r0, r6
    strb r1, [r0, #84]
    nop
    nop
    b L_004330ec
L_004330b0
    mov r0, #4
    str r0, [r4, #212]
    ldr r0, [r4, #200]
    ldr r0, [r0]
    str r0, [r4, #220]
    ldr r0, [r4, #196]
    add r0, r4, r0, lsl #4
    ldrb r0, [r0, #48]
    cmp r0, #1
    movne r0, #0
    strb r0, [r4, #230]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    add r1, r4, #212
    nop
    bl func_00437100
L_004330ec
    mov r5, #1
    b L_00433200
L_004330f4
    ldr r1, [r4, #200]
    mov r0, #1
    strb r0, [r1, #8]
    ldr r0, [r4, #196]
    cmp r0, #8
    bcs L_00433170
    add r0, r4, r0, lsl #4
    add r1, r0, #44
    ldrb r2, [r0, #48]
    cmp r2, #1
    beq L_00433160
    ldrb r2, [r1, #12]
    cmp r2, #1
    ldr r2, [r4, #200]
    ldrne r0, [r0, #52]
    moveq r0, #128
    str r0, [r2, #12]
L_00433138
    ldr r0, [r4, #200]
    ldr r0, [r0, #16]
    cmp r0, #0
    beq L_004331b8
    ldr r1, [r1]
    ldr r1, [r1, #4]
    bl func_003273c0
    nop
    nop
    b L_004331b8
L_00433160
    ldr r2, [r4, #200]
    mov r0, #255
    str r0, [r2, #12]
    b L_00433138
L_00433170
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_004331b8
L_00433190
    ldr r1, [r4, #200]
    mov r0, #0
    strb r0, [r1, #8]
    mov r0, #1
    pop {r4, r5, r6, pc}
L_004331a4
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    beq L_004331c0
L_004331b8
    mov r0, #1
    pop {r4, r5, r6, pc}
L_004331c0
    ldrb r0, [r4, #192]
    cmp r0, #0
    beq L_004331dc
    cmp r0, #1
    cmpne r0, #2
    beq L_004331f0
    b L_00432fb8
L_004331dc
    ldrb r0, [r4, #244]
    cmp r0, #6
    movne r0, #0
    moveq r0, #1
    strb r0, [r4, #208]
L_004331f0
    mov r1, r6
    mov r0, r4
    bl func_00433260
    mov r5, #0
L_00433200
    mov r0, #0
    str r5, [r4, #8]
    pop {r4, r5, r6, pc}
}
}
