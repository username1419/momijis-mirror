// gflnet2::p2p::proc::P2pMainWireless::~P2pMainWireless @ 0x00416f24 (retail span
// 0x00416f24..0x00416f58, 52 bytes, the trailing word is the base vtable pointer
// 0x00649304).
//
// Complete-object destructor: repoints the vptr to the P2pMain base table, then frees
// the heap block at +0x14 through gfl2::heap::GflHeapFreeMemoryBlock and clears the
// pointer. P2pConnectionIr's destructor has the same shape.
//
// Image symbol: _ZN7gflnet23p2p4proc15P2pMainWirelessD1Ev
//
// Embedded asm: the vptr store is the fixed literal 0x00649304 rather than a
// relocatable _ZTV reference, and retail issues it before the null test.
//
// C++: P2pMainWireless::~P2pMainWireless()
// { if (pUnk14 != NULL) { GflHeapFreeMemoryBlock(pUnk14); pUnk14 = NULL; } }

#include <gflnet2/p2p/proc/P2pMainWireless.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc15P2pMainWirelessD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push    {r4, lr}
    mov     r4, r0
    ldr     r1, =0x00649304
    ldr     r0, [r0, #0x14]
    str     r1, [r4]
    cmp     r0, #0
    beq     L_416f4c
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov     r1, #0
    str     r1, [r4, #0x14]
L_416f4c
    mov     r0, r4
    pop     {r4, pc}
}
}
