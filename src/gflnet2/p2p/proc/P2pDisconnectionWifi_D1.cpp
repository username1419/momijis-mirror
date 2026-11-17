// gflnet2::p2p::proc::P2pDisconnectionWifi::~P2pDisconnectionWifi @ 0x00417e58
// (retail span 0x00417e58..0x00417e8c, 52 bytes).
// Complete-object destructor: re-points the vptr and releases the heap block at +0x14 through
// gfl2::heap::GflHeapFreeMemoryBlock, clearing the member afterwards.
//
// Image symbol: _ZN7gflnet23p2p4proc20P2pDisconnectionWifiD1Ev
//
// Lane: asm. The vptr store is the fixed literal 0x00649304 rather than a relocatable _ZTV
// reference, and one C++ `~P2pDisconnectionWifi(){}` emits the D0 and D1 pair into a single
// section while retail pins the 52-byte D1 alone.
//
// C++ equivalent:
//   P2pDisconnectionWifi::~P2pDisconnectionWifi()
//   {
//       if (m_p14 != NULL) { gfl2::heap::GflHeapFreeMemoryBlock(m_p14); m_p14 = NULL; }
//   }
#include <gflnet2/p2p/proc/P2pDisconnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc20P2pDisconnectionWifiD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push	{r4, lr}
    mov	r4, r0
    ldr	r1, [pc, #32]
    ldr	r0, [r0, #20]
    str	r1, [r4]
    cmp	r0, #0
    beq     L_00417e80
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov	r1, #0
    str	r1, [r4, #20]
L_00417e80
    mov	r0, r4
    pop	{r4, pc}
    dcd     0x00649304
}
}
