// NetAppLib::BattleVideoPlayer::VideoDataManager::OnSendPlayCompleteResult @ 0x00472884 (retail
// span 0x00472884..0x004728bc, 56 bytes; the last two words are the literal pool
// for the two field offsets).
// Advances the two-byte sub-state at this+0x119e94, an offset into the enclosing
// player object rather than into VideoDataManager: when the first byte is 1 it
// moves the state to 2 and clears the second byte, otherwise both bytes stay.
//
// Image symbol: _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7OnSendPlayCompleteResultEv
//
// Embedded asm: both field addresses are formed as `this + 0x119e94` from the
// literal pool instead of a struct offset, a shape no member access produces.
//
// C++ shape: `if (state != 1) return; state = 2; flag = 0;` on the two bytes at
// owner+0x119e94.

extern "C"
{
__asm void _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7OnSendPlayCompleteResultEv()
{

    ldr r1, =0x00119e94
    add r1, r1, r0
    ldrb r2, [r1]
    cmp r2, #1
    bne |L4728b0|
    ldr r3, =0x00119e95
    mov r2, #2
    strb r2, [r1]
    add r3, r3, r0
    mov r0, #0
    strb r0, [r3]
|L4728b0|
    bx lr

}
}
