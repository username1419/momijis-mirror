// NetAppLib::BattleVideoPlayer::VideoDataManager::OnDownloadResult @ 0x0047218c (retail span
// 0x0047218c..0x00472244, 184 bytes).
// Primary vtable slot 0x18. While the manager is in state 1 and the record's kind byte at
// +0x1d4 is 0x6e, it clears the sub-state at +0x00119e75, stores the third argument at
// +0x00119afc, copies the optional 8-byte name to +0x00119b10 and tail-branches to
// func_00472d08. Any other kind stores sub-state 5.
//
// Image symbol: _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7OnDownloadResultEv
//
// Embedded asm: the null-request guard survives as a four-register clear with a `mov r0, r0`
// barrier, and every member access reaches its offset through the literal pool.

extern "C"
{
// C++ shape: with a request and state 1, match the record kind 0x6e, then store the pending
// value, copy the name and start the download through func_00472d08.
__asm void _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7OnDownloadResultEv()
{
    IMPORT CopyWordPair
    IMPORT func_00472d08
    push {r4, r5, r6, r7, r8, lr}
    movs r5, r1
    mov r4, r0
    mov r7, r2
    mov r6, r3
    bne |L4721b8|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L4721b8|
    ldr r0, =0x00119e74
    ldrb r0, [r4, r0]
    cmp r0, #1
    bne |L47222c|
    ldrb r1, [r5, #0x1d4]
    ldr r0, =0x00119e75
    cmp r1, #0x6e
    add r0, r0, r4
    movne r1, #5
    strbne r1, [r0]
    bne |L47222c|
    ldr r2, =0x00119afc
    mov r1, #0
    strb r1, [r0]
    cmp r6, #0
    str r7, [r4, r2]
    beq |L47220c|
    add r0, r2, #0x14
    mov r1, r6
    add r0, r0, r4
    bl CopyWordPair
|L47220c|
    ldr r0, =0x00119ccc
    mov r3, r5
    ldr r2, [r4, r0]
    ldr r0, =0x00116e88
    add r1, r4, r0
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b func_00472d08
|L47222c|
    pop {r4, r5, r6, r7, r8, pc}
}
}
