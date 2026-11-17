// NetLib::Delivery::DeliveryWifiSystem deleting destructor (primary vtable slot
// 0x04): the same teardown as the complete destructor followed by operator delete.
//
// Retail span 0x003f3f40..0x003f3fc8 (136 bytes).
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystemD0Ev()
{
    IMPORT _ZN6NetLib8Delivery14DeliverySystemD1Ev
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT func_003f2388
    IMPORT func_0041bcc8
    IMPORT func_0041bf9c
    IMPORT func_0041c110
    IMPORT func_0041c1e0
    ldr r2, [pc, #124]
    push {r4, lr}
    mov r4, r0
    add r0, r2, #76
    add r1, r2, #120
    str r2, [r4]
    strd r0, [r4, #16]
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    cmp r0, #0
    beq L_003f3f9c
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    ldrsb r0, [r0, #8]
    cmp r0, #0
    beq L_003f3f9c
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_0041c1e0
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_0041bf9c
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    add r1, r4, #16
    bl func_0041c110
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_0041bcc8
L_003f3f9c
    mov r1, #0
    mov r0, r4
    str r1, [r4, #24]
    bl func_003f2388
    mov r0, r4
    nop
    bl _ZN6NetLib8Delivery14DeliverySystemD1Ev
    pop {r4, lr}
    nop
    b _ZdlPv
    DCD 0x0064b7e8
}
}
