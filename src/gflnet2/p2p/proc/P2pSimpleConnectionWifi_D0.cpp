// gflnet2::p2p::proc::P2pSimpleConnectionWifi::~P2pSimpleConnectionWifi @ 0x004191e8
// (retail span 0x004191e8..0x00419240, 88 bytes).
// Deleting destructor: stores the two subobject vptrs, destroys both nn::nex::CallContext
// members, releases the heap block at +0x14 and hands the storage to operator delete.
//
// Image symbol: _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifiD0Ev
//
// Lane: asm. Two fixed-literal vptr stores (0x0064c0a4 at +0x00, 0x00649304 at +0x2c) with no
// relocatable _ZTV reference, plus the this-adjusting `str r1,[r0],#44` walk over the
// subobjects; a single C++ destructor definition emits D0 and D1 together and uses _ZTV.
//
// C++ equivalent:
//   P2pSimpleConnectionWifi::~P2pSimpleConnectionWifi()
//   {
//       m_callContext0x130.~CallContext();
//       m_callContext0xb0.~CallContext();
//       if (m_p14 != NULL) { gfl2::heap::GflHeapFreeMemoryBlock(m_p14); m_p14 = NULL; }
//   }   // +0x04 deleting; the compiler appends operator delete
#include <gflnet2/p2p/proc/P2pSimpleConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifiD0Ev()
{
    IMPORT _ZN2nn3nex11CallContextD1Ev
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_00301810
    ldr	r1, [pc, #72]
    push	{r4, lr}
    str	r1, [r0], #44
    add	r2, r1, #56
    str	r2, [r0], #108
    bl      _ZN2nn3nex11CallContextD1Ev
    sub	r0, r0, #96
    bl      _ZN2nn3nex11CallContextD1Ev
    sub	r4, r0, #56
    ldr	r0, [pc, #40]
    str	r0, [r4]
    ldr	r0, [r4, #20]
    cmp	r0, #0
    beq     L_0041922c
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov	r1, #0
    str	r1, [r4, #20]
L_0041922c
    mov	r0, r4
    pop	{r4, lr}
    b       func_00301810
    dcd     0x0064c0a4
    dcd     0x00649304
}
}
