// gflnet2::p2p::proc::P2pDisconnectionIr vtable slot 0x4: deleting destructor.
//
// Retail span 0x00417b04..0x00417b3b (56 bytes, literal pool at +0x34).
#include <gflnet2/p2p/proc/P2pDisconnectionIr.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pDisconnectionIrD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_00301810
    push	{r4, lr}
    mov	r4, r0
    ldr	r1, [pc, #36]
    ldr	r0, [r0, #20]
    str	r1, [r4]
    cmp	r0, #0
    beq     L_00417b2c
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov	r1, #0
    str	r1, [r4, #20]
L_00417b2c
    mov	r0, r4
    pop	{r4, lr}
    b       func_00301810
    dcd     0x00649304
}
}
