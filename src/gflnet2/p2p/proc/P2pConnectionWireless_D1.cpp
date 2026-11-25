// gflnet2::p2p::proc::P2pConnectionWireless::~P2pConnectionWireless @ 0x004187c0 (52-byte retail span,
// 0x004187c0..0x004187f4)
//
// Complete-object destructor: re-points the vptr at 0x00649304, releases the heap
// block at +0x14 and clears the slot.
//
// Image symbol: _ZN7gflnet23p2p4proc21P2pConnectionWirelessD1Ev
//
// Lane: asm. Complete-object destructor group pin (D1) with the fixed vptr
// literal 0x00649304; the C++ spelling emits its own D0 and the vtable.
//
// C++ equivalent:
//   P2pConnectionWireless::~P2pConnectionWireless()
//   {
//       if (m_p14 != NULL)
//       {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_p14);
//           m_p14 = NULL;
//       }
//   }
#include <gflnet2/p2p/proc/P2pConnectionWireless.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc21P2pConnectionWirelessD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push	{r4, lr}
    mov	r4, r0
    ldr	r1, [pc, #32]
    ldr	r0, [r0, #20]
    str	r1, [r4]
    cmp	r0, #0
    beq     L_004187e8
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov	r1, #0
    str	r1, [r4, #20]
L_004187e8
    mov	r0, r4
    pop	{r4, pc}
    dcd     0x00649304
}
}
