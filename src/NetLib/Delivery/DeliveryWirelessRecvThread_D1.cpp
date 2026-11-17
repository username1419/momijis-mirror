// NetLib::Delivery::DeliveryWirelessRecvThread complete destructor (slot 0x00).
// Restores the vptr (0x0064b898), stops the gfl2 thread machinery (func_00263134),
// frees the 0x14000 transfer buffer at +0xd8 and the 0x4000 receive buffer at
// +0xd4, releases the owned object at +0xe0 (its vtable slot 1) and closes the
// handle at +0xdc (svcCloseHandle).
// C++ equivalent:
//   DeliveryWirelessRecvThread::~DeliveryWirelessRecvThread()
//   { m_vptr = (void*)0x0064b898; func_00263134();
//     if (m_pBufD8) { GflHeapFreeMemoryBlock(m_pBufD8); m_pBufD8 = 0; }
//     if (m_pBufD4) { GflHeapFreeMemoryBlock(m_pBufD4); m_pBufD4 = 0; }
//     m_unk04 = 0; m_unk08 = 0;
//     if (m_pOwnerE0) { m_pOwnerE0->vfunc_1(); m_pOwnerE0 = 0; }
//     if (m_handleDc) { svcCloseHandle(m_handleDc); m_handleDc = 0; } }
//
// Retail span 0x003f453c..0x003f45c0 (132 bytes).
#include <NetLib/Delivery/DeliveryWirelessRecvThread.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery26DeliveryWirelessRecvThreadD1Ev()
{
    IMPORT func_00263134
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #112]
    str r0, [r4]
    bl func_00263134
    ldr r0, [r4, #216]
    mov r5, #0
    cmp r0, #0
    beq L_003f4568
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #216]
L_003f4568
    ldr r0, [r4, #212]
    cmp r0, #0
    beq L_003f457c
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #212]
L_003f457c
    ldr r0, [r4, #224]
    str r5, [r4, #4]
    str r5, [r4, #8]
    cmp r0, #0
    beq L_003f45a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #224]
L_003f45a0
    ldr r0, [r4, #220]!
    cmp r0, #0
    beq L_003f45b4
    svc 0x00000023
    str r5, [r4]
L_003f45b4
    sub r0, r4, #220
    pop {r4, r5, r6, pc}
    DCD 0x0064b898
}
}
