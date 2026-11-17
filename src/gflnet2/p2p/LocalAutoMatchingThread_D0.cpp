// gflnet2::p2p::LocalAutoMatchingThread deleting destructor: same teardown,
// then operator delete (0x00301810).
//
// Retail span 0x00416608..0x0041665c (84 bytes, incl. two literal-pool words).
extern "C"
{
__asm void _ZN7gflnet23p2p23LocalAutoMatchingThreadD0Ev()
{
    IMPORT func_002629d8
    IMPORT func_00262890
    IMPORT _ZdlPv
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x0064be8c
    str r0, [r4]
    bl func_002629d8
    bl func_00262890
    ldr r0, =0x0064c1b0
    str r0, [r4]
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |done|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r1, #0
    str r1, [r4, #8]
|done|
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
}
}
