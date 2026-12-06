// Field::EventNormalLose::vfunc_4 @ 0x00399f20 (retail span 0x00399f20..0x0039a030, 272 bytes).
// The three-phase "blacked out" event. Phase 0 hands the manager to the white-out
// fade; phase 1 picks the respawn script from the friend-manager counter, reserves
// it on the field script system, clears the respawn event flag and hands the count
// to the field-event driver; phase 2 reports the event as finished. Runs once per
// frame while the field is playing.
//
// Image symbol: _ZN5Field15EventNormalLose6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: exact source does not survive armcc's register allocation. The body is
// three compares over the phase word plus one duplicated call to
// FieldScriptSystem::SetReserveScript (0x0038da28); the C++ form (an if-chain over
// the phase word, or the equivalent switch, with the three-way friend lookup)
// compiles to the same 272 bytes but keeps the manager in r6 where retail keeps it
// in r5, merges the two `return false` epilogues, and pads the tail-merged call
// with two `nop`s. First difference +0x10 (`mov r6,r1` against retail's `mov r5,r1`);
// the whole body shifts by one register from there.

#include <Field/EventNormalLose.h>

extern "C"
{
__asm void _ZN5Field15EventNormalLose6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0031a2f0
    IMPORT func_0038da28
    IMPORT func_00391f04
    IMPORT func_00395320
    IMPORT func_003a8b60
    IMPORT func_004c5960
    push	{r4, r5, r6, r7, r8, lr}
    mov	r4, r0
    sub	sp, sp, #8
    ldr	r0, [r0, #24]
    mov	r5, r1
    cmp	r0, #0
    beq L_00399f54
    cmp	r0, #1
    beq L_00399f6c
    cmp	r0, #2
    moveq	r0, #1
    beq L_00399ffc
    b L_00399ff8
L_00399f54
    mov	r0, r1
    bl func_0031a2f0
    ldr	r0, [r4, #24]
    add	r0, r0, #1
    str	r0, [r4, #24]
    b L_00399ff8
L_00399f6c
    ldr	r6, [r5, #36]
    mov	r0, r6
    ldr	r7, [r6, #92]
    bl func_004c5960
    sub	r8, r0, #1
    mov	r1, r8
    mov	r0, r7
    bl func_00395320
    cmp	r0, #0
    mov	r7, #0
    beq L_0039a004
    cmp	r0, #2
    str	r7, [sp]
    str	r7, [sp, #4]
    ldr	r1, [pc, #120]
    ldr	r0, [r5, #52]
    mov	r3, #0
    mov	r2, r3
    beq L_0039a01c
    bl func_0038da28
L_00399fbc
    ldr	r0, [r6, #4]
    ldr	r1, [pc, #96]
    add	r0, r0, #5120
    add	r0, r0, #472
    bl func_003a8b60
    mov	r0, #1
    mov	r3, r0
    stm	sp, {r0, r7}
    mov	r2, #0
    mov	r1, r8
    mov	r0, r5
    bl func_00391f04
    ldr	r0, [r4, #24]
    add	r0, r0, #1
    str	r0, [r4, #24]
L_00399ff8
    mov	r0, #0
L_00399ffc
    add	sp, sp, #8
    pop	{r4, r5, r6, r7, r8, pc}
L_0039a004
    mov	r3, #0
    str	r7, [sp]
    str	r7, [sp, #4]
    ldr	r0, [r5, #52]
    ldr	r1, [pc, #16]
    mov	r2, r3
L_0039a01c
    bl func_0038da28
    b L_00399fbc
    DCD 0x000013ab
    DCD 0x00001012
    DCD 0x000013a8
}
}
