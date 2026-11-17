// gflnet2::p2p::proc::P2pDisconnectionIr complete-object destructor @ 0x00417b3c
// (52-byte retail span, 0x00417b3c..0x00417b70; the last word is the vtable literal
// 0x00649304).
// Slot 0 of the class vtable: it repoints the vptr, then releases the heap block held at
// +0x14 through gfl2::heap::GflHeapFreeMemoryBlock and clears the pointer.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pDisconnectionIrD1Ev
//
// Embedded asm: the vptr store is the fixed data-tail address 0x00649304, which C++ would
// spell as a _ZTV reference in a region the link does not have; a C++ destructor also
// emits the D0/D2 variants beside it.

#include <gflnet2/p2p/proc/P2pDisconnectionIr.h>

extern "C"
{
// C++ shape: m_vptr = (void*)0x00649304;
//           if (m_p14 != NULL) { GflHeapFreeMemoryBlock(m_p14); m_p14 = NULL; }
__asm void _ZN7gflnet23p2p4proc17P2pDisconnectionIrD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push	{r4, lr}
    mov	r4, r0
    ldr	r1, [pc, #32]
    ldr	r0, [r0, #20]
    str	r1, [r4]
    cmp	r0, #0
    beq     L_00417b64
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov	r1, #0
    str	r1, [r4, #20]
L_00417b64
    mov	r0, r4
    pop	{r4, pc}
    dcd     0x00649304
}
}
