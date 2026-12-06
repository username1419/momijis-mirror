// NetEvent::JoinFestaPlayerListPortalEvent::vfunc_4 @ 0x0043a2e0 (retail span
// 0x0043a2e0..0x0043a3e8, 264 bytes: code plus the six-word jump table).
// Portal sequence state machine over the word at +0x8. State 0 runs the 0x0043a0f8
// setup and moves to state 1, which polls 0x004bf090 and reports 1 while that poll is
// busy; once it is done the phase byte at +0x1d is dispatched through the 0x2a..0x2f
// table (+0x24 for 0x2a/0x2b/0x2e, +0x34 for 0x2c/0x2d, +0x1e copied for 0x2f), and the
// sequence ends in state 0 or waits in state 2, which reports 1.
//
// Image symbol: _ZN8NetEvent30JoinFestaPlayerListPortalEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the phase dispatch is a computed `ldrcc pc, [pc, r1, lsl #2]` over a
// table retail keeps in the middle of the body, with the six targets following it as
// pool words.
//
// C++ shape: the switch on the phase byte and the three state cases.

extern "C"
{
__asm void _ZN8NetEvent30JoinFestaPlayerListPortalEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0043a0f8
    IMPORT func_004bf090
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, #1
    cmp r0, #0
    beq L_0043a30c
    cmp r0, #1
    beq L_0043a320
    cmp r0, #2
    bne L_0043a3c0
    b L_0043a334
L_0043a30c
    mov r0, r4
    bl func_0043a0f8
    str r5, [r4, #8]
    nop
    b L_0043a3c0
L_0043a320
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    beq L_0043a33c
L_0043a334
    mov r0, #1
    pop {r4, r5, r6, pc}
L_0043a33c
    ldrb r1, [r4, #29]
    mov r0, #0
    sub r1, r1, #42
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b L_0043a3c8
    DCD 0x0043a36c
    DCD 0x0043a36c
    DCD 0x0043a37c
    DCD 0x0043a37c
    DCD 0x0043a36c
    DCD 0x0043a3a8
    ldrb r1, [r4, #36]
    cmp r1, #0
    beq L_0043a394
    b L_0043a388
    ldrb r1, [r4, #52]
    cmp r1, #0
    beq L_0043a394
L_0043a388
    mov r1, #47
    mov r5, r0
    strb r1, [r4, #29]
L_0043a394
    cmp r5, #0
    beq L_0043a3bc
L_0043a39c
    mov r0, #2
    str r0, [r4, #8]
    b L_0043a3c0
    ldrb r1, [r4, #56]
    cmp r1, #0
    ldrbne r1, [r4, #30]
    strbne r1, [r4, #29]
    beq L_0043a394
L_0043a3bc
    str r0, [r4, #8]
L_0043a3c0
    mov r0, #0
    pop {r4, r5, r6, pc}
L_0043a3c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_0043a39c
}
}
