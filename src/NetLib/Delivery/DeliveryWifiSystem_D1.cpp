// NetLib::Delivery::DeliveryWifiSystem @ 0x003f3fc8 (retail span
// 0x003f3fc8..0x003f4048, 128 bytes).
// Complete destructor: it restores the three vptrs of the multiple-inheritance
// group, unregisters the BossEventListener sub-object at +0x10 from the
// BossManager singleton (cancelling its downloads and releasing its app heap when
// one is running), releases the object at +0x18 and then runs the DeliverySystem
// destructor.
//
// Image symbol: _ZN6NetLib8Delivery18DeliveryWifiSystemD1Ev
//
// Lane: exact bytes only reachable from asm. A C++ destructor definition emits the
// D0, D1 and D2 variants in one TU (retail pins D1 alone, D0 is 0x003f3f40) and
// spells the three vptr stores as `_ZTV<DeliveryWifiSystem>` references instead
// of retail's literals 0x0064b7e8 / 0x0064b834 / 0x0064b860
// (notes/asm_to_cpp.md, "What blocks the rest").
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystemD1Ev()
{
    IMPORT _ZN6NetLib8Delivery14DeliverySystemD1Ev
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT func_003f2388
    IMPORT func_0041bcc8
    IMPORT func_0041bf9c
    IMPORT func_0041c110
    IMPORT func_0041c1e0
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #108]
    add r1, r0, #76
    str r0, [r4]
    add r0, r4, #16
    add r2, r1, #44
    stmia r0, {r1, r2}
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    cmp r0, #0
    beq L_003f4028
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    ldrsb r0, [r0, #8]
    cmp r0, #0
    beq L_003f4028
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_0041c1e0
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_0041bf9c
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    add r1, r4, #16
    bl func_0041c110
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_0041bcc8
L_003f4028
    mov r1, #0
    mov r0, r4
    str r1, [r4, #24]
    bl func_003f2388
    mov r0, r4
    pop {r4, lr}
    b _ZN6NetLib8Delivery14DeliverySystemD1Ev
    DCD 0x0064b7e8
}
}
