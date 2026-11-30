// NetAppLib::BattleVideoPlayer::VideoDataManager slot +0x0 (vfunc_0): move every
// running download sub-state to its done/retired value, keyed off the global
// step tables at 0x00119cxx/0x00119exx; r1 selects the completion mode.
//
// Retail span 0x00472ebc (332 bytes, ends with the offset literal pool).
// Image symbol: _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager7vfunc_0Ev
extern "C"
{
__asm void _ZN9NetAppLib17BattleVideoPlayer16VideoDataManager7vfunc_0Ev()
{
    ldr r3, =0x00119cd1
    push {r4, r5, r6, lr}
    mov r2, #2
    add r3, r3, r0
    mov r6, #3
    ldrb r12, [r3]
    cmp r12, #3
    strbeq r2, [r3]
    ldr r3, =0x00119cd4
    ldrb r3, [r0, r3]
    cmp r3, #1
    beq |L472f00|
|L472eec|
    ldr r3, =0x00119e74
    ldrb r3, [r0, r3]
    cmp r3, #1
    bne |L472f20|
    b |L472f18|
|L472f00|
    ldr r3, =0x00119ce0
    cmp r1, #2
    add r3, r3, r0
    strbeq r2, [r3]
    strbne r6, [r3]
    b |L472eec|
|L472f18|
    ldr r3, =0x00119e75
    strb r6, [r0, r3]
|L472f20|
    ldr r3, =0x00119e84
    add r3, r3, r0
    ldrb r12, [r3]
    cmp r12, #1
    bne |L472f40|
    ldr r12, =0x00119e86
    strb r2, [r3]
    strb r6, [r0, r12]
|L472f40|
    ldr r3, =0x00119e8c
    add r3, r3, r0
    ldrb r12, [r3]
    cmp r12, #1
    bne |L472f60|
    ldr r12, =0x00119e8d
    strb r2, [r3]
    strb r2, [r0, r12]
|L472f60|
    ldr r3, =0x00119e94
    add r3, r3, r0
    ldrb r12, [r3]
    cmp r12, #1
    bne |L472f80|
    ldr r12, =0x00119e95
    strb r2, [r3]
    strb r2, [r0, r12]
|L472f80|
    ldr r2, =0x00119e7c
    cmp r1, #1
    add r5, r0, r2
    orr r3, r2, r2, asr #16
    add r4, r0, r3
    ldrb r0, [r5]
    beq |L472fb0|
    cmp r0, #1
    strbeq r6, [r4]
    bne |L472fac|
|L472fa8|
    strb r6, [r5]
|L472fac|
    pop {r4, r5, r6, pc}
|L472fb0|
    cmp r0, #1
    beq |L472fcc|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L472fcc|
    mov r0, #5
    strb r0, [r4]
    b |L472fa8|
}
}
