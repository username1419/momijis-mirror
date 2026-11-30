// NetAppLib::BattleVideoPlayer::VideoDataManager slot +0x20 (vfunc_8): retire the 0x00119e8c sub-state.
//
// Retail span 0x0047284c (56 bytes (offset literals at the end)).
// Image symbol: _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager7vfunc_8Ev
extern "C"
{
__asm void _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager7vfunc_8Ev()
{

    ldr r1, =0x00119e8c
    add r1, r1, r0
    ldrb r2, [r1]
    cmp r2, #1
    bne |L472878|
    ldr r3, =0x00119e8d
    mov r2, #0
    add r3, r3, r0
    mov r0, #2
    strb r2, [r3]
    strb r0, [r1]
|L472878|
    bx lr

}
}
