// NetEvent::EggHatching::EggHatchingEvent::vfunc_5 @ 0x004339b4 (retail span
// 0x004339b4..0x00433a1c, 104 bytes), vtable slot 0x14.
// Stops the sequence: releases the two helpers at +0xb4 and +0xb8 through their own
// slot +0x8 and clears both words, runs 0x003b9aa4 with (10, 60), shuts the +0x18
// subobject down through 0x00479264 and tail calls 0x0045bcac with 8.
//
// Image symbol: _ZN8NetEvent11EggHatching16EggHatchingEvent6FinishEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the two releases come from raw slot fetches guarded by their own null
// tests, and the body ends in a `b` after the frame is popped, which the equivalent
// C++ does not schedule.
//
// C++ shape: release both helpers, then the 0x003b9aa4(10, 60) and +0x18 teardown.

extern "C"
{
__asm void _ZN8NetEvent11EggHatching16EggHatchingEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_003b9aa4
    IMPORT func_00479264
    IMPORT func_0045bcac
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #180]
    mov r5, #0
    cmp r0, #0
    beq L_004339dc
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r5, [r4, #180]
L_004339dc
    ldr r0, [r4, #184]
    cmp r0, #0
    beq L_004339f8
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r5, [r4, #184]
L_004339f8
    mov r1, #60
    mov r0, #10
    bl func_003b9aa4
    add r0, r4, #24
    nop
    bl func_00479264
    pop {r4, r5, r6, lr}
    mov r0, #8
    b func_0045bcac
}
}
