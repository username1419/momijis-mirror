// gflnet2::p2p::proc::P2pConnectionIr::~P2pConnectionIr @ 0x00416dc4 (56-byte retail span, 0x00416dc4..0x00416dfc)
//
// Deleting destructor: re-points the vptr at 0x00649304, releases the heap block
// at +0x14 when it is non-null, clears the slot and frees the object with
// operator delete.
//
// Image symbol: _ZN7gflnet23p2p4proc15P2pConnectionIrD0Ev
//
// Lane: asm. Deleting destructor: fixed vptr literal 0x00649304; the C++ spelling
// would emit the D1 slot and `_ZTV<P2pConnectionIr>` as well.
//
// C++ equivalent:
//   P2pConnectionIr::~P2pConnectionIr()
//   {
//       if (m_p14 != NULL)
//       {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_p14);
//           m_p14 = NULL;
//       }
//   }
#include <gflnet2/p2p/proc/P2pConnectionIr.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc15P2pConnectionIrD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push    {r4, lr}
    mov     r4, r0
    ldr     r1, =0x00649304
    ldr     r0, [r0, #0x14]
    str     r1, [r4]
    cmp     r0, #0
    beq     L_416dec
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov     r1, #0
    str     r1, [r4, #0x14]
L_416dec
    mov     r0, r4
    pop     {r4, lr}
    b       _ZdlPv
}
}
