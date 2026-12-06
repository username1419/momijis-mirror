// NetEvent::Evolution::EvolutionEvent::vfunc_4 @ 0x0043d744 (retail span
// 0x0043d744..0x0043d96c, 552 bytes: code plus the 0x116a literal).
// Evolution state machine over the word at +0x8, with the phase byte at +0xcd choosing
// the request form. State 0 waits on the request through 0x004b78e4 and then starts one
// of the two request blocks (0x0031a944 on +0x178, 0x0010f144 on the +0x190 block that
// 0x00326db0 fills) or aborts with 0x0045bcac(134) into state 3. State 1 goes straight
// to the completion tail, state 2 reaches it after its own wait on 0x004b78e4, and that
// tail sets +0xcc/+0xcd, stores 0x00402f10's answer at +0x16c and returns to state 0.
//
// Image symbol: _ZN8NetEvent9Evolution14EvolutionEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: three phases fall into one shared compare chain and the transition back
// to state 0 is the pre-indexed `str r7, [r4, #8]!` that also clears the state word.
//
// C++ shape: switch on the state word, run the matching phase, report whether the
// sequence is finished.

extern "C"
{
__asm void _ZN8NetEvent9Evolution14EvolutionEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_0010f144
    IMPORT func_0031a944
    IMPORT func_00326db0
    IMPORT func_00402f10
    IMPORT func_0040349c
    IMPORT func_0045bcac
    IMPORT func_004ae498
    IMPORT func_004af6c4
    IMPORT func_004b78e4
    IMPORT func_004bb1f0
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, #0
    ldr r0, [r0, #8]
    mov r5, r1
    mov r8, #2
    cmp r0, #0
    mov r6, r7
    beq |L0043d78c|
    cmp r0, #1
    strbeq r8, [r4, #204]
    strbeq r7, [r4, #205]
    beq |L0043d954|
    cmp r0, #2
    movne r6, #1
    beq |L0043d8c4|
|L0043d784|
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}
|L0043d78c|
    ldr r1, [r4, #372]
    ldr r0, [r5, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne |L0043d784|
    ldr r0, [r4, #200]
    cmp r0, #0
    beq |L0043d7bc|
    ldrb r1, [r4, #205]
    cmp r1, #1
    strbeq r7, [r0]
|L0043d7bc|
    str r7, [r4, #372]
    ldrb r1, [r4, #205]
    mov r0, r5
    cmp r1, #1
    beq |L0043d8b0|
    cmp r1, #2
    mov r5, #1
    beq |L0043d7e8|
    cmp r1, #3
    bne |L0043d8b8|
    b |L0043d85c|
|L0043d7e8|
    ldr r1, [r4, #208]
    ldrb r2, [r4, #206]
    str r1, [r4, #376]
    cmp r2, #1
    movne r1, #4
    moveq r1, #5
    strb r1, [r4, #380]
    add r1, r4, #376
    bl func_0031a944
    ldrb r0, [r4, #184]
    str r5, [r4, #8]
    cmp r0, #1
    beq |L0043d784|
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r4, [r0, #36]
    ldr r1, [pc, #316]
    ldr r0, [r4, #4]
    add r0, r0, #5120
    add r0, r0, #472
    bl func_004bb1f0
    cmp r0, #0
    nop
    beq |L0043d784|
    ldr r0, [r4, #56]
    mov r1, #1
    strb r1, [r0, #104]
    nop
    nop
    b |L0043d784|
|L0043d85c|
    nop
    bl func_0040349c
    str r0, [r4, #416]
    ldr r0, [r4, #400]
    ldr r2, [r4, #172]
    mov r1, #0
    bl func_00326db0
    strb r7, [r4, #404]
    strb r7, [r4, #405]
    ldrh r1, [r4, #244]
    mov r0, #412
    strh r1, [r0, r4]
    strb r5, [r4, #406]
    ldr r0, [r4, #400]
    add r1, r4, #404
    str r0, [r4, #408]
    ldr r0, [r4, #416]
    bl func_0010f144
    str r8, [r4, #8]
    nop
    b |L0043d784|
|L0043d8b0|
    mov r0, #134
    bl func_0045bcac
|L0043d8b8|
    mov r0, #3
    str r0, [r4, #8]
    b |L0043d784|
|L0043d8c4|
    ldr r0, [r4, #416]
    cmp r0, #0
    addne r1, r0, #4
    ldr r0, [r5, #20]
    moveq r1, #0
    bl func_004b78e4
    cmp r0, #0
    nop
    bne |L0043d784|
    ldrb r0, [r4, #414]
    str r7, [r4, #416]
    cmp r0, #0
    beq |L0043d944|
    ldrb r0, [r4, #415]
    strb r8, [r4, #204]
    strb r7, [r4, #205]
    str r0, [r4, #240]
    ldr r0, [r4, #208]
    add r5, r4, #204
    bl func_004ae498
    mov r1, r0
    ldr r0, [r5, #36]
    cmp r1, r0
    strhls r7, [r5, #32]
    bls |L0043d954|
    ldr r2, [r5, #4]
    and r1, r0, #255
    mov r0, r2
    bl func_004af6c4
    strh r0, [r5, #32]
    nop
    b |L0043d954|
|L0043d944|
    strb r8, [r4, #204]
    strb r7, [r4, #205]
    str r7, [r4, #240]
    strh r7, [r4, #236]
|L0043d954|
    add r0, r4, #204
    bl func_00402f10
    str r7, [r4, #8]!
    str r0, [r4, #364]
    b |L0043d784|
    DCD 0x0000116a
}
}
