// NetApp::BattleVideo::BattleVideoSyncRequestSequence::~BattleVideoSyncRequestSequence
// @ 0x003dbe5c (retail span 0x003dbe5c..0x003dbeec, 144 bytes, plus the 4-byte
// literal pool the `=0x0064b0e0` operand needs).
//
// Deleting destructor (primary vtable slot 0x04): stores the primary vptr and the
// second-base vptr at +0x18 (pool word + 44), runs the shared base teardown
// func_003da410, destroys the element vectors at +0x40 and +0x34 through
// func_0019220c and ends in operator delete.
//
// Image symbol: _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequenceD0Ev
//
// Lane: asm. Both vptr stores are fixed literals built from the 0x0064b0e0 pool
// word, and the two vector teardowns are armcc's array-destructor walk
// (`asr #3` size guard, `asrs #4` element count, `subs` countdown, `nop` before
// the call) that a C++ container destructor does not produce; the members at
// +0x34/+0x38 are also absent from the class header.
//
// C++ equivalent:
//   NetApp::BattleVideo::BattleVideoSyncRequestSequence::~BattleVideoSyncRequestSequence()
//   {
//       pBaseVptr = ...;        // +0x18, the second base's own vtable
//       func_003da410(this);
//       func_0019220c(&aElements40);    // +0x40, 16-byte elements
//       func_0019220c(&aElements34);    // +0x34, 16-byte elements
//       operator delete(this);
//   }

#include <NetApp/BattleVideo/BattleVideoSyncRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequenceD0Ev()
{
    IMPORT func_003da410
    IMPORT func_0019220c
    IMPORT func_00301810
    ldr r1, =0x0064b0e0
    push {r4, lr}
    mov r4, r0
    add r0, r1, #44
    str r0, [r4, #24]
    add r0, r4, #24
    str r1, [r4]
    bl func_003da410
    add r4, r4, #64
    ldrd r0, [r4]
    sub r1, r1, r0
    asr r2, r1, #3
    cmp r2, #0
    ble |L_003dbea4|
    asrs r1, r1, #4
    beq |L_003dbea4|
|L_003dbe9c|
    subs r1, r1, #1
    bne |L_003dbe9c|
|L_003dbea4|
    nop
    bl func_0019220c
    sub r4, r4, #12
    ldrd r0, [r4]
    sub r1, r1, r0
    asr r2, r1, #3
    cmp r2, #0
    ble |L_003dbed4|
    asrs r1, r1, #4
    beq |L_003dbed4|
|L_003dbecc|
    subs r1, r1, #1
    bne |L_003dbecc|
|L_003dbed4|
    nop
    bl func_0019220c
    sub r0, r4, #52
    pop {r4, lr}
    b func_00301810
}
}
