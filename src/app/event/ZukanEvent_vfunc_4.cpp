// app::event::ZukanEvent::vfunc_4 @ 0x00319b74 (retail span 0x00319b74..0x00319bf0, 124
// bytes), vtable slot 0x4. State machine over the word at +0x8: state 0 creates the event
// process from the sub-object at +0x18 (func_00401d2c) and keeps it at +0x2c; state 1 waits
// for the game manager to report a base process (func_004bf518) and moves to 2; state 2 polls
// the process at +0x2c (func_004b78e4) and on exit moves to 3 while still reporting not
// finished. Every later state returns 1; the context pointer arrives in r1 and is used for the
// state 1 and state 2 polls.
//
// Image symbol: _ZN3app5event10ZukanEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the state word is stored in the shared exit block and the incoming r1 is kept
// in r0 for the whole walk, so the two later states reuse it without reloading; the C++
// form keeps it in the `this`-relative argument instead.

extern "C"
{
// C++ shape: four states selected from +0x8; only the exit from state 2 reports unfinished.
__asm void _ZN3app5event10ZukanEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00401d2c
    IMPORT func_004bf518
    IMPORT func_004b78e4
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r0, r1
    ldr r4, [r5, #8]
    mov r6, #0
    cmp r4, #0
    beq L_00319bb0
    cmp r4, #1
    beq L_00319bc4
    cmp r4, #2
    movne r6, #1
    beq L_00319bd8
L_00319ba4
    mov r0, r6
    str r4, [r5, #8]
    pop {r4, r5, r6, pc}
L_00319bb0
    add r0, r5, #24
    bl func_00401d2c
    mov r4, #1
    str r0, [r5, #44]
    b L_00319ba4
L_00319bc4
    nop
    bl func_004bf518
    cmp r0, #0
    movne r4, #2
    b L_00319ba4
L_00319bd8
    ldr r1, [r5, #44]
    ldr r0, [r0, #20]
    bl func_004b78e4
    cmp r0, #0
    moveq r4, #3
    b L_00319ba4
}
}
