// NetLib::Delivery::DeliverySystem deleting destructor (vtable slot 0x04): same
// body as the complete destructor, then operator delete.
// C++ equivalent: ~DeliverySystem() { ...; operator delete(this); }
//
// Retail span 0x003f23f0..0x003f2420 (48 bytes).
#include <NetLib/Delivery/DeliverySystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery14DeliverySystemD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #36]
    str r1, [r0]
    ldrb r1, [r0, #4]
    cmp r1, #0
    beq L_003f2414
    mov r1, #0
    strb r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
L_003f2414
    nop
    b _ZdlPv
    DCD 0x0064b78c
}
}
