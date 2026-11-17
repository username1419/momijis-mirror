// NetApp::BattleVideo::BattleVideoSyncRequestSequence second-base vfunc2_7 @ 0x004cce20
// (retail span 0x004cce20..0x004ccee8, 200 bytes).
// Slot +0x1c of the secondary vtable: the release routine of primary slot +0x14 entered
// through the second base subobject, so `this` is 24 bytes into the primary object. It
// destroys the elements of the list argument, then drops the vector at primary +0x34: an
// empty vector stores state 2, otherwise the vector goes to the NexManager and state 3 is
// stored when none is published.
//
// Image symbol: _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequence8vfunc2_7EPv
//
// Embedded asm: adjustor thunk; the body is the -24 adjusted copy of the primary routine and
// cannot be written in C++ without emitting the primary object's symbol.

extern "C"
{
// C++ shape: same body as the primary slot +0x14 routine with every member offset shifted
// by 24.
__asm void _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequence8vfunc2_7EPv()
{
    IMPORT func_0049fd24
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT func_0040da40
    push {r4, r5, r6, r7, r8, lr}
    sub r6, r0, #24
    mov r5, r1
    ldr r0, [r1, #4]
    ldr r1, [r1]
    ldr r7, =0x2aaaaaab
    mov r4, #0
    sub r0, r0, r1
    smull r1, r0, r7, r0
    asr r1, r0, #1
    sub r0, r1, r0, asr #31
    cmp r0, #0
    bls |L_004cce88|
|L_004cce54|
    ldr r0, [r5]
    add r1, r4, r4, lsl #1
    add r0, r0, r1, lsl #2
    bl func_0049fd24
    ldr r0, [r5, #4]
    ldr r1, [r5]
    add r4, r4, #1
    sub r0, r0, r1
    smull r1, r0, r7, r0
    asr r1, r0, #1
    sub r0, r1, r0, asr #31
    cmp r0, r4
    bhi |L_004cce54|
|L_004cce88|
    ldr r0, [r6, #56]
    ldr r1, [r6, #52]
    sub r0, r0, r1
    asrs r0, r0, #3
    moveq r0, #2
    beq |L_004ccedc|
    add r4, r6, #52
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    nop
    nop
    ldr r0, [r0, #416]
    cmp r0, #0
    nop
    beq |L_004cced8|
    mov r2, #2
    mov r1, r4
    bl func_0040da40
    cmp r0, #0
    nop
    bne |L_004ccee0|
|L_004cced8|
    mov r0, #3
|L_004ccedc|
    str r0, [r6, #20]
|L_004ccee0|
    pop {r4, r5, r6, r7, r8, pc}
}
}
