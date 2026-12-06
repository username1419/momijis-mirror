// NetEvent::JoinFestaProfile::JoinFestaProfileEvent::vfunc_4 @ 0x00437058
// (retail span 0x00437058..0x004370ec, 148 bytes).
// Polls the profile work the event started. In state 0 it waits for the work's
// process to leave the game process manager, then reads the work's request byte: 0
// means the event is done, 1 opens the profile the work selected and moves the state
// to 1. In state 1 the update only polls the process it started.
//
// Image symbol: _ZN8NetEvent16JoinFestaProfile21JoinFestaProfileEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: assembly. Register allocation and dead-register pressure. The C++ form of this
// slot reaches retail's exact 148-byte length with the same control flow, but armcc
// allocates it into {r4, r5, r6, lr} while retail saves {r4, r5, r6, r7, r8, lr}: retail
// keeps the event driver in r5, the done flag in r6 and the zero word in r7, and saves
// an r8 it never reads, which no source spelling of this body makes armcc do. It also
// re-reads the work pointer from the event after the call (`ldr r0,[r4,#32]`) where
// armcc keeps it live in a register. First difference at +0x0, the push mask.

#include <NetEvent/JoinFestaProfile/JoinFestaProfileEvent.h>

extern "C"
{
__asm void _ZN8NetEvent16JoinFestaProfile21JoinFestaProfileEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00436a48
    IMPORT func_004b78e4
    IMPORT func_004388a8
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #8]
    mov r6, #0
    cmp r0, #0
    beq L_00437084
    cmp r0, #1
    moveq r0, r4
    bleq func_00436a48
    b L_004370e4
L_00437084
    ldr r1, [r4, #28]
    ldr r0, [r5, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_004370e4
    ldr r0, [r4, #32]
    mov r7, #0
    ldrb r1, [r0, #133]
    cmp r1, #0
    moveq r6, #1
    beq L_004370dc
    cmp r1, #1
    bne L_004370dc
    ldr r0, [r0, #80]
    cmp r0, #0
    ldrne r1, [r0]
    moveq r1, r7
    mov r0, r5
    bl func_004388a8
    mov r0, #1
    str r0, [r4, #8]
L_004370dc
    ldr r0, [r4, #32]
    strb r7, [r0, #133]
L_004370e4
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}
}
}
