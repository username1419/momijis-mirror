// gflnet2::p2p::proc::P2pMainWireless::~P2pMainWireless @ 0x00416eec (retail span 0x00416eec..0x00416f24, 56 bytes)
// Deleting destructor: it re-points the vptr at the class table, frees the heap
// block at +0x14 with gfl2::heap::GflHeapFreeMemoryBlock, clears that word and
// hands the object to operator delete.
//
// Image symbol: _ZN7gflnet23p2p4proc15P2pMainWirelessD0Ev
//
// Lane: asm. A deleting destructor whose vptr store uses the fixed literal
// 0x00649304 and whose tail is a branch to _ZdlPv. C++ spells the vptr store as
// a `_ZTV<Class>` reference (no scatter region), emits the D0/D1/D2 group from
// one `~P2pMainWireless()` definition, and never names `_ZdlPv` itself
// (notes/source_style.md §6).
//
// The C++ it implements: ~P2pMainWireless() followed by operator delete(this).
#include <gflnet2/p2p/proc/P2pMainWireless.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc15P2pMainWirelessD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push    {r4, lr}
    mov     r4, r0
    ldr     r1, =0x00649304
    ldr     r0, [r0, #0x14]
    str     r1, [r4]
    cmp     r0, #0
    beq     L_416f14
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov     r1, #0
    str     r1, [r4, #0x14]
L_416f14
    mov     r0, r4
    pop     {r4, lr}
    b       _ZdlPv
}
}
