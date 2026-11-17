// NetLib::Delivery::DeliveryWirelessBeaconSplitter complete destructor (slot
// 0x00). Restores the vptr (0x0064b8d8), clears +0x04/+0x08 and deletes the
// split buffer at +0x10 with operator delete[] (func_00360380).
// C++ equivalent:
//   DeliveryWirelessBeaconSplitter::~DeliveryWirelessBeaconSplitter()
//   { m_vptr = (void*)0x0064b8d8; m_unk04 = 0; m_unk08 = 0;
//     if (m_pBuffer) { delete[] m_pBuffer; m_pBuffer = 0; } }
//
// Retail span 0x003f5118..0x003f5150 (56 bytes).
#include <NetLib/Delivery/DeliveryWirelessBeaconSplitter.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery30DeliveryWirelessBeaconSplitterD1Ev()
{
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [pc, #36]
    ldr r0, [r0, #16]
    mov r5, #0
    stmia r4, {r1, r5}
    cmp r0, #0
    str r5, [r4, #8]
    beq L_003f5144
    bl _ZdaPv
    str r5, [r4, #16]
L_003f5144
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x0064b8d8
}
}
