// NetApp::BattleVideo::SendPlayCompleteRequestSequence::vfunc_2 @ 0x003dc054
// (retail span 0x003dc054..0x003dc184, 304 bytes).
// One step of the "play complete" request state machine: it waits 30 frames,
// builds the Nex request from the sequence's two id words, sends it and then
// either notifies the listener or releases it. Returns true when the sequence
// is finished.
//
// Image symbol: _ZN6NetApp11BattleVideo31SendPlayCompleteRequestSequence7vfunc_2Ev
//
// Lane: asm. The two request blocks it passes to Nex are built on the stack
// around fixed vtable words stored as literals (0x00641658 and 0x006425c4);
// C++ can only name _ZTV for a class whose vtable is raw data in the image
// tail, and the store schedule armcc emits for such a block, `nop` padding
// included, is retail's, not one the C++ statement order picks.

extern "C"
{
__asm void _ZN6NetApp11BattleVideo31SendPlayCompleteRequestSequence7vfunc_2Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT func_0040ecd4
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #52
    ldr r0, [r0, #48]
    add r1, r0, #1
    cmp r0, #30
    str r1, [r4, #48]
    bcc |L_003dc12c|
    ldr r0, [r4, #20]
    cmp r0, #0
    beq |L_003dc09c|
    cmp r0, #1
    beq |L_003dc12c|
    cmp r0, #2
    beq |L_003dc138|
    cmp r0, #3
    bne |L_003dc12c|
    b |L_003dc154|
|L_003dc09c|
    ldr r0, =0x00641658
    mov r1, #0
    add r3, sp, #8
    str r0, [sp]
    mov r0, r1
    mov r2, r1
    strb r1, [sp, #4]
    stm r3, {r0, r2}
    add r0, r4, #32
    strb r1, [sp, #16]
    ldm r0, {r0, r2}
    mov r7, #1
    mov r6, sp
    add r5, sp, #24
    stm r3, {r0, r2}
    ldr r0, =0x006425c4
    strb r1, [sp, #28]
    str r1, [sp, #40]
    str r0, [sp, #24]
    str r7, [sp, #32]
    str r1, [sp, #44]
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    nop
    nop
    ldr r0, [r0, #416]
    cmp r0, #0
    nop
    beq |L_003dc124|
    mov r2, r5
    mov r1, r6
    bl func_0040ecd4
    cmp r0, #0
    strne r7, [r4, #20]
    bne |L_003dc12c|
|L_003dc124|
    mov r0, #3
    str r0, [r4, #20]
|L_003dc12c|
    add sp, sp, #52
    mov r0, #0
    pop {r4, r5, r6, r7, pc}
|L_003dc138|
    ldr r0, [r4, #28]
    cmp r0, #0
    beq |L_003dc170|
    ldr r1, [r0]
    ldr r1, [r1, #36]
    blx r1
    b |L_003dc170|
|L_003dc154|
    ldr r0, [r4, #28]
    cmp r0, #0
    beq |L_003dc170|
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    blx r2
|L_003dc170|
    add sp, sp, #52
    mov r0, #1
    pop {r4, r5, r6, r7, pc}
}
}
