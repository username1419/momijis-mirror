// gflnet2::p2p::proc::P2pDisconnectionWifi::~P2pDisconnectionWifi @ 0x00417e20
// (retail span 0x00417e20..0x00417e58, 56 bytes, the trailing word is the base vtable
// pointer 0x00649304).
//
// Deleting destructor: repoints the vptr, frees the heap block at +0x14 and clears the
// pointer, then tail-calls func_00301810 to release the object.
//
// Image symbol: _ZN7gflnet23p2p4proc20P2pDisconnectionWifiD0Ev
//
// Embedded asm: the vptr store is the fixed literal 0x00649304 and the free is the
// `pop`-then-`b` tail form, which a C++ deleting destructor leaves to the run-time
// helper instead.
//
// C++ shape: free the +0x14 block, then delete this.

#include <gflnet2/p2p/proc/P2pDisconnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc20P2pDisconnectionWifiD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_00301810
    push	{r4, lr}
    mov	r4, r0
    ldr	r1, [pc, #36]
    ldr	r0, [r0, #20]
    str	r1, [r4]
    cmp	r0, #0
    beq     L_00417e48
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov	r1, #0
    str	r1, [r4, #20]
L_00417e48
    mov	r0, r4
    pop	{r4, lr}
    b       func_00301810
    dcd     0x00649304
}
}
