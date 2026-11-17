// NetLib::Delivery::DeliveryWirelessRecvThread deleting destructor (slot 0x04):
// the same teardown as the complete destructor followed by operator delete.
//
// Retail span 0x003f44b0..0x003f453c (140 bytes).
#include <NetLib/Delivery/DeliveryWirelessRecvThread.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery26DeliveryWirelessRecvThreadD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_00263134
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r1, [pc, #128]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    bl func_00263134
    ldr r0, [r4, #216]
    mov r6, #0
    cmp r0, #0
    beq L_003f44dc
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r4, #216]
L_003f44dc
    ldr r0, [r4, #212]
    cmp r0, #0
    beq L_003f44f0
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r4, #212]
L_003f44f0
    ldr r0, [r4, #224]
    str r6, [r4, #4]
    str r6, [r4, #8]
    cmp r0, #0
    beq L_003f4514
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #224]
L_003f4514
    ldr r0, [r4, #220]
    add r5, r4, #220
    cmp r0, #0
    beq L_003f452c
    svc 0x00000023
    str r6, [r5]
L_003f452c
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064b898
}
}
