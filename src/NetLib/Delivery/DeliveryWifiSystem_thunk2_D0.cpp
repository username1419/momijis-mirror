// NetLib::Delivery::DeliveryWifiSystem::~DeliveryWifiSystem (BossEventListener thunk,
// deleting) @ 0x004cb650 (retail span 0x004cb650..0x004cb6dc, 140 bytes); sub-object at
// +0x10, vtable 0x0064b830 slot 0x4.
// Rebases this by -0x10, restores the primary vptr and the two secondary vptrs, clears
// the BOSS task state, deregisters from the BossManager when it exists and is enabled,
// runs the DeliverySystem destructor and frees the object.
//
// Image symbol: _ZThn16_N6NetLib8Delivery18DeliveryWifiSystemD0Ev
//
// Lane: assembly, pointer adjustor thunk. The entry rebases a secondary base sub-object
// (`sub r4,r0,#16`) and rewrites three fixed vptr literals (0x0064b7e8, 0x0064b834,
// 0x0064b860); C++ emits `_ZThn` thunks only for its own base layout and would store
// `_ZTV<Class> + 8` at each site, so neither the symbol nor the bytes are reachable.
//
// C++ shape: _ZThn16_ form: this -= 0x10; ~DeliveryWifiSystem(); operator delete(this);

#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZThn16_N6NetLib8Delivery18DeliveryWifiSystemD0Ev()
{
    IMPORT _ZN6NetLib8Delivery14DeliverySystemD1Ev
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT func_003f2388
    IMPORT func_0041bcc8
    IMPORT func_0041bf9c
    IMPORT func_0041c110
    IMPORT func_0041c1e0
    ldr r1, [pc, #128]
    push {r4, lr}
    sub r4, r0, #16
    add r3, r4, #16
    add r0, r1, #76
    add r2, r1, #120
    str r1, [r4]
    stmia r3, {r0, r2}
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    cmp r0, #0
    beq L_004cb6b0
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    ldrsb r0, [r0, #8]
    cmp r0, #0
    beq L_004cb6b0
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_0041c1e0
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_0041bf9c
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    add r1, r4, #16
    bl func_0041c110
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_0041bcc8
L_004cb6b0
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
