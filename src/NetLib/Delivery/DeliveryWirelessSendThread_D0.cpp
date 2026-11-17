// NetLib::Delivery::DeliveryWirelessSendThread deleting destructor (slot 0x04):
// the same teardown as the complete destructor followed by operator delete.
//
// Retail span 0x003f4978..0x003f49f4 (124 bytes).
#include <NetLib/Delivery/DeliveryWirelessSendThread.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery26DeliveryWirelessSendThreadD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_0026158c
    IMPORT func_00263134
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r1, [pc, #112]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    bl func_0026158c
    bl func_00263134
    ldr r0, [r4, #176]
    mov r6, #0
    cmp r0, #0
    beq L_003f49a8
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r4, #176]
L_003f49a8
    str r6, [r4, #4]
    str r6, [r4, #8]
    ldr r0, [r4, #200]
    cmp r0, #0
    beq L_003f49cc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #200]
L_003f49cc
    ldr r0, [r4, #180]
    add r5, r4, #180
    cmp r0, #0
    beq L_003f49e4
    svc 0x00000023
    str r6, [r5]
L_003f49e4
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064b8ac
}
}
