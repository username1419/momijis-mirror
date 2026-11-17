// NetLib::Delivery::DeliverySystem complete destructor (vtable slot 0x00).
// Restores the vptr (literal 0x0064b78c = vtable+8) and clears the embedded
// object at +0x04 when its first byte says it is live.
// C++ equivalent:
//   DeliverySystem::~DeliverySystem()
//   { m_vptr = (void*)0x0064b78c; if (m_obj04.m_bActive) { m_obj04.m_bActive = 0;
//                                    m_obj04.p08 = 0; m_obj04.p0c = 0; } }
//
// Retail span 0x003f2420..0x003f244c (44 bytes).
#include <NetLib/Delivery/DeliverySystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery14DeliverySystemD1Ev()
{
    ldr r1, [pc, #32]
    str r1, [r0]
    ldrb r1, [r0, #4]
    cmp r1, #0
    beq L_003f2444
    mov r1, #0
    strb r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
L_003f2444
    bx lr
    DCD 0x0064b78c
}
}
