// App::Event::TrainerPassEvent::vfunc_4 @ 0x002dd730 (retail span 0x002dd730..0x002dd7ec,
// 188 bytes: code plus the switch table and its nop pads), vtable slot 0x10.
// Per-frame event step on the word at +0x8. State 0 starts the event and moves to 1; state 1 waits
// for the posted process and then picks 2 or 4 from the flag byte at +0x20; state 2 starts the
// second half and moves to 3; state 3 waits for that process and restarts at 0; state 4 reports the
// event finished. Every higher state answers 0.
//
// Image symbol: _ZN3App5Event16TrainerPassEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the dispatch is a `ldrcc pc, [pc, r0, lsl #2]` jump table over the case bodies, and
// the waiting states are padded with `nop` where retail kept short branches.
//
// C++ shape: switch on m_state8, poll HasValidBaseProcess in states 1 and 3, answer 1 from state 4.

#include <App/Event/TrainerPassEvent.h>

extern "C"
{
__asm void _ZN3App5Event16TrainerPassEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004040c4
    IMPORT func_0010f12c
    IMPORT func_004bf518
    IMPORT func_00403fc4
    IMPORT func_0010f134
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b L_002dd7dc
    DCD 0x002dd75c
    DCD 0x002dd77c
    DCD 0x002dd7a8
    DCD 0x002dd7c8
    DCD 0x002dd7e4
    nop
    bl func_004040c4
    add r1, r4, #24
    nop
    bl func_0010f12c
    mov r0, #1
    nop
    b L_002dd7a0
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_002dd7dc
    ldrb r0, [r4, #32]
    cmp r0, #1
    moveq r0, #2
    movne r0, #4
L_002dd7a0
    str r0, [r4, #8]
    b L_002dd7dc
    nop
    bl func_00403fc4
    add r1, r4, #36
    nop
    bl func_0010f134
    mov r0, #3
    str r0, [r4, #8]
    b L_002dd7dc
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    beq L_002dd7a0
L_002dd7dc
    mov r0, #0
    pop {r4, pc}
    mov r0, #1
    pop {r4, pc}
}
}
