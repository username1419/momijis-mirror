// NetApp::BattleVideo::BattleVideoSyncRequestSequence::vfunc_2 @ 0x003dbc34 (retail span
// 0x003dbc34..0x003dbda4, 368 bytes).
// Primary vtable slot 0x8, one step of the battle-video sync state machine: after a 30-frame
// delay the request starts, then each received 0x2bc0-byte battle record is copied into the
// save data and the async write is awaited. States 2 and 3 finish the sequence through the
// object at +0x1c.
//
// Image symbol: _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequence7vfunc_2Ev
//
// Embedded asm: the two `cmp`/`nop`/`beq` triples are compiled-out assertion sites, which no
// source form reproduces.

extern "C"
{
// C++ shape: count the frame delay, start the request, then copy each 0x2bc0-byte record
// into the save data and wait for the write. Returns true once the sequence is finished.
__asm void _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequence7vfunc_2Ev()
{
    IMPORT func_003daf20
    IMPORT func_0015dfb4
    IMPORT __aeabi_memcpy4
    IMPORT func_0015dfe0
    IMPORT func_0015e51c
    IMPORT func_0015e65c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #48]
    add r0, r1, #1
    cmp r1, #30
    str r0, [r4, #48]
    bcc |L_003dbd5c|
    ldr r0, [r4, #20]
    mov r5, #0
    cmp r0, #0
    beq |L_003dbc7c|
    cmp r0, #1
    beq |L_003dbd5c|
    cmp r0, #2
    beq |L_003dbca0|
    cmp r0, #3
    bne |L_003dbd5c|
    b |L_003dbd80|
|L_003dbc7c|
    str r5, [r4, #76]
    mov r0, r4
    str r5, [r4, #80]
    bl func_003daf20
    cmp r0, #0
    movne r0, #1
    moveq r0, #3
    str r0, [r4, #20]
    b |L_003dbd5c|
|L_003dbca0|
    ldr r0, [r4, #76]
    cmp r0, #0
    beq |L_003dbcc0|
    cmp r0, #1
    beq |L_003dbd1c|
    cmp r0, #2
    bne |L_003dbd5c|
    b |L_003dbd64|
|L_003dbcc0|
    ldr r0, [r4, #124]
    cmp r0, #0
    moveq r0, #2
    beq |L_003dbd58|
    ldr r0, [r4, #80]
    add r0, r4, r0, lsl #2
    ldr r5, [r0, #84]
    ldr r0, [r4, #32]
    bl func_0015dfb4
    mov r2, #11200
    add r1, r5, #208
    bl __aeabi_memcpy4
    ldr r0, [r4, #32]
    add r1, r5, #208
    bl func_0015dfe0
    ldr r1, [r5, #204]
    ldr r0, [r4, #32]
    mov r2, #1
    bl func_0015e51c
    ldr r0, [r4, #76]
    add r0, r0, #1
    str r0, [r4, #76]
    b |L_003dbd5c|
|L_003dbd1c|
    ldr r0, [r4, #32]
    mov r1, #1
    bl func_0015e65c
    cmp r0, #11
    nop
    beq |L_003dbd5c|
    ldr r0, [r4, #80]
    ldr r1, [r4, #124]
    add r0, r0, #1
    cmp r0, r1
    str r0, [r4, #80]
    ldrcs r0, [r4, #76]
    strcc r5, [r4, #76]
    addcs r0, r0, #1
    bcc |L_003dbd5c|
|L_003dbd58|
    str r0, [r4, #76]
|L_003dbd5c|
    mov r0, #0
    pop {r4, r5, r6, pc}
|L_003dbd64|
    ldr r0, [r4, #28]
    cmp r0, #0
    beq |L_003dbd9c|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    b |L_003dbd9c|
|L_003dbd80|
    ldr r0, [r4, #28]
    cmp r0, #0
    beq |L_003dbd9c|
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    blx r2
|L_003dbd9c|
    mov r0, #1
    pop {r4, r5, r6, pc}
}
}
