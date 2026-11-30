// NetAppLib::BattleVideoPlayer::VideoDataManager slot +0x8 (vfunc_2): mark the first sub-state done and retire the second.
//
// Retail span 0x004717d4 (92 bytes (offset literals at the end)).
// Image symbol: _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager7vfunc_2Ev
extern "C"
{
__asm void _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager7vfunc_2Ev()
{

    ldr r1, =0x00119cd4
    ldrb r1, [r0, r1]
    cmp r1, #1
    bne |L4717f0|
    ldr r2, =0x00119ce0
    mov r1, #1
    strb r1, [r0, r2]
|L4717f0|
    ldr r1, =0x00119e84
    add r1, r1, r0
    ldrb r2, [r1]
    cmp r2, #1
    bne |L47181c|
    ldr r3, =0x00119e86
    mov r2, #2
    strb r2, [r1]
    add r3, r3, r0
    mov r0, #0
    strb r0, [r3]
|L47181c|
    bx lr

}
}
