// gflnet2::p2p::proc::P2pConnectionIr::~P2pConnectionIr @ 0x00416dfc (retail span
// 0x00416dfc..0x00416e30, 52 bytes, the trailing word is the base vtable pointer
// 0x00649304).
//
// Complete-object destructor: repoints the vptr to the P2pMain base table, then frees
// the heap block at +0x14 through gfl2::heap::GflHeapFreeMemoryBlock and clears the
// pointer. P2pMainWireless's destructor has the same shape.
//
// Image symbol: _ZN7gflnet23p2p4proc15P2pConnectionIrD1Ev
//
// Embedded asm: the vptr store is the fixed literal 0x00649304 rather than a
// relocatable _ZTV reference, and retail issues it before the null test.
//
// C++: P2pConnectionIr::~P2pConnectionIr()
// { if (pUnk14 != NULL) { GflHeapFreeMemoryBlock(pUnk14); pUnk14 = NULL; } }

#include <gflnet2/p2p/proc/P2pConnectionIr.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc15P2pConnectionIrD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push    {r4, lr}
    mov     r4, r0
    ldr     r1, =0x00649304
    ldr     r0, [r0, #0x14]
    str     r1, [r4]
    cmp     r0, #0
    beq     L_416e24
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov     r1, #0
    str     r1, [r4, #0x14]
L_416e24
    mov     r0, r4
    pop     {r4, pc}
}
}
