// NetAppLib::BattleVideoPlayer::VideoDataManager slot +0x14 (vfunc_5): note the 0x00119e7c download as done (3) and set its follow-up to 2.
//
// Retail span 0x00471830 (56 bytes (offset literals at the end)).
// Image symbol: _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager7vfunc_5Ev
extern "C"
{
__asm void _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager7vfunc_5Ev()
{

    ldr r1, =0x00119e7c
    add r1, r1, r0
    ldrb r2, [r1]
    cmp r2, #1
    bne |L47185c|
    ldr r3, =0x00119e7d
    mov r2, #2
    add r3, r3, r0
    mov r0, #3
    strb r2, [r3]
    strb r0, [r1]
|L47185c|
    bx lr

}
}
