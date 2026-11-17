// gflnet2::p2p::P2pAutoScanThread::~P2pAutoScanThread (deleting) @ 0x0041602c
// (104-byte retail span, 0x0041602c..0x00416094; the two literal-pool words end
// the span).
// Installs the class vptr, tears down the NetLib thread base through
// func_0026158c, releases the scan worker at +0xdc, re-points the object at the
// base vptr 0x0064c1b0, releases the owned object at +0x8 through its vtable slot
// 1, and finally frees the storage with operator delete (0x00301810).
//
// Image symbol: _ZN7gflnet23p2p17P2pAutoScanThreadD0Ev
//
// Embedded asm: the body stores the fixed vptr literals 0x0064be6c and
// 0x0064c1b0. A C++ deleting destructor would reference `_ZTVP2pAutoScanThread`
// and emit its own `_ZdlPv` call, which has no scatter region for the vtable.
//
// C++ shape: the complete-object destructor followed by operator delete.
extern "C"
{
__asm void _ZN7gflnet23p2p17P2pAutoScanThreadD0Ev()
{
    IMPORT func_0026158c
    IMPORT _ZdlPv
    ldr r1, =0x0064be6c
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_0026158c
    ldr r0, [r4, #220]
    cmp r0, #0
    beq |worker_released|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|worker_released|
    ldr r1, =0x0064c1b0
    ldr r0, [r4, #8]
    str r1, [r4]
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
