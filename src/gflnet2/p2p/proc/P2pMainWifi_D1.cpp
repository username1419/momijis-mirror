// gflnet2::p2p::proc::P2pMainWifi vtable slot 0x0: complete-object destructor.
// Resets the vptr and releases the heap block at +0x14.
// C++ equivalent:
//   P2pMainWifi::~P2pMainWifi()
//   {
//       m_vptr = (void *)0x00649300;   // gfl2::proc::BaseProcess vtable
//       if (m_p14 != 0) {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_p14, (void *)0x00649300);
//           m_p14 = 0;
//       }
//   }
//
// Retail span 0x00416c00..0x00416c33 (52 bytes, literal pool at +0x30).
#include <gflnet2/p2p/proc/P2pMainWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc11P2pMainWifiD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push    {r4, lr}
    mov     r4, r0
    ldr     r1, =0x00649304
    ldr     r0, [r0, #0x14]
    str     r1, [r4]
    cmp     r0, #0
    beq     L_416c28
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov     r1, #0
    str     r1, [r4, #0x14]
L_416c28
    mov     r0, r4
    pop     {r4, pc}
}
}
