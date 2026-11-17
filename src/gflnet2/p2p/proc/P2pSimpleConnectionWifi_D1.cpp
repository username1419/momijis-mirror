// gflnet2::p2p::proc::P2pSimpleConnectionWifi::~P2pSimpleConnectionWifi @ 0x00419240
// (retail span 0x00419240..0x00419294, 84 bytes, the trailing words are the class vtable
// pointer 0x0064c0a4 and the base vtable pointer 0x00649304).
//
// Complete-object destructor: repoints the primary vptr and the +0x2c
// NexMatchmakeListener vptr, destroys the two nn::nex::CallContext members it reaches
// through the write-back chain, then repoints the vptr to the base table and frees the
// heap block at +0x14, clearing the pointer.
//
// Image symbol: _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifiD1Ev
//
// Embedded asm: both vptr stores are fixed literals with no relocatable _ZTV, and the
// second one is a `+56` immediate off the first pool word, so no two-symbol C++
// constructor layout produces it.
//
// C++ shape: repoint both vptrs, destroy the two CallContext members, free the +0x14
// block.

#include <gflnet2/p2p/proc/P2pSimpleConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifiD1Ev()
{
    IMPORT _ZN2nn3nex11CallContextD1Ev
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr	r2, [pc, #68]
    push	{r4, lr}
    str	r2, [r0], #44
    add	r1, r2, #56
    str	r1, [r0], #108
    bl      _ZN2nn3nex11CallContextD1Ev
    sub	r0, r0, #96
    bl      _ZN2nn3nex11CallContextD1Ev
    sub	r4, r0, #56
    ldr	r0, [pc, #36]
    str	r0, [r4]
    ldr	r0, [r4, #20]
    cmp	r0, #0
    beq     L_00419284
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov	r1, #0
    str	r1, [r4, #20]
L_00419284
    mov	r0, r4
    pop	{r4, pc}
    dcd     0x0064c0a4
    dcd     0x00649304
}
}
