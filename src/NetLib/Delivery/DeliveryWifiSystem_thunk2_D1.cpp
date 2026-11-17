// NetLib::Delivery::DeliveryWifiSystem::~DeliveryWifiSystem (BossEventListener thunk,
// complete object) @ 0x004cb6dc (retail span 0x004cb6dc..0x004cb758, 124 bytes);
// sub-object at +0x10, vtable 0x0064b830 slot 0x0.
// Rebases this by -0x10, restores the primary and secondary vptrs with one `strd`,
// clears the BOSS task state, deregisters from the BossManager when it exists and is
// enabled, and tail-branches into the DeliverySystem destructor.
//
// Image symbol: _ZThn16_N6NetLib8Delivery18DeliveryWifiSystemD1Ev
//
// Lane: assembly, pointer adjustor thunk. A secondary-base rebase plus three fixed vptr
// literals (0x0064b7e8, 0x0064b834, 0x0064b860) written with a single `strd r0,[r4,#16]`;
// C++ never emits the adjustor for this layout, substitutes `_ZTV<Class> + 8` for each
// store, and the closing `b` tail call has no source spelling.
//
// C++ shape: _ZThn16_ form: this -= 0x10; ~DeliveryWifiSystem();

#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZThn16_N6NetLib8Delivery18DeliveryWifiSystemD1Ev()
{
    IMPORT _ZN6NetLib8Delivery14DeliverySystemD1Ev
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT func_003f2388
    IMPORT func_0041bcc8
    IMPORT func_0041bf9c
    IMPORT func_0041c110
    IMPORT func_0041c1e0
    ldr r2, [pc, #112]
    push {r4, lr}
    sub r4, r0, #16
    add r0, r2, #76
    add r1, r2, #120
    str r2, [r4]
    strd r0, [r4, #16]
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    cmp r0, #0
    beq L_004cb738
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    ldrsb r0, [r0, #8]
    cmp r0, #0
    beq L_004cb738
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_0041c1e0
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_0041bf9c
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    add r1, r4, #16
    bl func_0041c110
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_0041bcc8
L_004cb738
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
