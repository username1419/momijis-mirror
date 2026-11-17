// gflnet2::p2p::proc::P2pConnectionWifi vtable slot 0x0: complete-object
// destructor. Restores the three vptrs of the multiple-inheritance layout
// (+0x00 P2pConnectionWifi, +0x2c NexMatchmakeListener), destroys the two
// nn::nex::CallContext members at +0xb0 and +0x130, then releases the heap
// block at +0x14 and the base vptr.
// C++ equivalent:
//   P2pConnectionWifi::~P2pConnectionWifi()
//   {
//       this->vptr = (void *)0x0064bf60;
//       *(void **)((char *)this + 0x2c) = (void *)0x0064bfa4;
//       ((nn::nex::CallContext *)((char *)this + 0x130))->~CallContext();
//       ((nn::nex::CallContext *)((char *)this + 0xb0))->~CallContext();
//       this->vptr = (void *)0x00649300;
//       if (m_p14 != 0) { GflHeapFreeMemoryBlock(m_p14, ...); m_p14 = 0; }
//   }
//
// Retail span 0x00417a58..0x00417aab (84 bytes, literal pool at +0x4c).
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifiD1Ev()
{
    IMPORT _ZN2nn3nex11CallContextD1Ev
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr	r2, [pc, #68]
    push	{r4, lr}
    str	r2, [r0], #44
    add	r1, r2, #68
    str	r1, [r0], #260
    bl      _ZN2nn3nex11CallContextD1Ev
    sub	r0, r0, #96
    bl      _ZN2nn3nex11CallContextD1Ev
    sub	r4, r0, #208
    ldr	r0, [pc, #36]
    str	r0, [r4]
    ldr	r0, [r4, #20]
    cmp	r0, #0
    beq     L_00417a9c
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov	r1, #0
    str	r1, [r4, #20]
L_00417a9c
    mov	r0, r4
    pop	{r4, pc}
    dcd     0x0064bf68
    dcd     0x00649304
}
}
