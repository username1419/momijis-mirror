// NetApp::BattleVideo::IncPlayCountRequestSequence::vfunc_2 @ 0x003dad14
// (308-byte retail span, 0x003dad14..0x003dae48).
// Primary vtable slot 0x08, one step of the "increment play count" state machine:
// it counts 30 frames, then state 0 builds the Nex request from the two literals
// 0x00641658/0x006425c4 and the sequence's id pair and sends it, state 2
// notifies the listener at +0x1c through slot +0x20, state 3 releases it through
// slot +0x00, and every path returns true once the sequence is finished.
//
// Image symbol: _ZN6NetApp11BattleVideo27IncPlayCountRequestSequence7vfunc_2Ev
//
// Lane: asm. The two Nex request blocks in state 0 are built on the frame around
// the fixed vptr literals 0x00641658 and 0x006425c4, and their pool words end up
// inside the span. C++ can only reference _ZTV of the two request classes, which
// are neither modelled nor given an address here, so the block cannot be written
// as an object construction.

// C++ shape: count the frame delay, then switch on the state word at +0x14 to
// send the request, notify the listener or release it.
extern "C"
{
__asm void _ZN6NetApp11BattleVideo27IncPlayCountRequestSequence7vfunc_2Ev()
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
    bcc |L_003dadf0|
    ldr r0, [r4, #20]
    cmp r0, #0
    beq |L_003dad5c|
    cmp r0, #1
    beq |L_003dadf0|
    cmp r0, #2
    beq |L_003dadfc|
    cmp r0, #3
    bne |L_003dadf0|
    b |L_003dae18|
|L_003dad5c|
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
    strb r7, [sp, #16]
    strb r1, [sp, #28]
    str r0, [sp, #24]
    str r1, [sp, #40]
    str r7, [sp, #32]
    str r1, [sp, #44]
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    nop
    nop
    ldr r0, [r0, #416]
    cmp r0, #0
    nop
    beq |L_003dade8|
    mov r2, r5
    mov r1, r6
    bl func_0040ecd4
    cmp r0, #0
    strne r7, [r4, #20]
    bne |L_003dadf0|
|L_003dade8|
    mov r0, #3
    str r0, [r4, #20]
|L_003dadf0|
    add sp, sp, #52
    mov r0, #0
    pop {r4, r5, r6, r7, pc}
|L_003dadfc|
    ldr r0, [r4, #28]
    cmp r0, #0
    beq |L_003dae34|
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    b |L_003dae34|
|L_003dae18|
    ldr r0, [r4, #28]
    cmp r0, #0
    beq |L_003dae34|
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    blx r2
|L_003dae34|
    add sp, sp, #52
    mov r0, #1
    pop {r4, r5, r6, r7, pc}
}
}
