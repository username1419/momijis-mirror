// gflnet2::nex::NexMatchMakingClient complete-object destructor: clear the
// manager singleton back-pointer (0x006a399c), asserting first when it was
// already null. The vptr is left alone in retail (no vptr store).
//
// Retail span 0x00411ff0..0x0041202c (60 bytes, incl. the literal-pool word).
extern "C"
{
__asm void _ZN7gflnet23nex20NexMatchMakingClientD1Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, =0x006a399c
    ldr r0, [r5]
    cmp r0, #0
    bne |clear_instance|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|clear_instance|
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, pc}
}
}
