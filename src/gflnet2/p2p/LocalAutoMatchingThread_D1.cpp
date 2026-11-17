// gflnet2::p2p::LocalAutoMatchingThread::~LocalAutoMatchingThread (complete
// object) @ 0x0041665c (80-byte retail span, 0x0041665c..0x004166ac; the two
// literal-pool words end the span).
// Installs the class vptr, tears down the two NetLib bases through
// func_002629d8 and func_00262890, then re-points the object at the base vptr
// 0x0064c1b0 and releases the owned object at +0x8 through its vtable slot 1.
//
// Image symbol: _ZN7gflnet23p2p23LocalAutoMatchingThreadD1Ev
//
// Embedded asm: the body stores the fixed vptr literals 0x0064be8c and
// 0x0064c1b0; a C++ destructor would reference `_ZTVLocalAutoMatchingThread`,
// which has no scatter region.
//
// C++ shape: install the vptr, run the two base destructors, install the base
// vptr, and release the owned object at +0x8.
extern "C"
{
__asm void _ZN7gflnet23p2p23LocalAutoMatchingThreadD1Ev()
{
    IMPORT func_002629d8
    IMPORT func_00262890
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
    pop {r4, pc}
}
}
