// NetLib::Delivery::DeliveryWifiSystem::vfunc_10 @ 0x003f3ae0 (retail span
// 0x003f3ae0..0x003f3bd8, 248 bytes), primary vtable slot 0x28.
// Sends a BOSS request: when the download object exists and neither state flag at +0x26/
// +0x27 is set, it registers or forwards the request through the download listener and
// publishes the result through the listener at +0x18, then marks +0x27.
//
// Image symbol: _ZN6NetLib8Delivery18DeliveryWifiSystem15RequestDataBodyEjij
//
// Lane: assembly, arity. The pinned symbol declares no parameters while the body keeps
// r1 and r2 in r5/r6 and stores r5 at +0x20, and the probe calls go through the
// listener's vtable slots +0x4/+0x8/+0xc. Declaring the three parameters the header
// names would mangle the symbol as `...8vfunc_10Ejjj` and break the pin.
//
// C++ shape: void vfunc_10(u32 a, s32 b, u32 c, u32 d)
//            {
//                if (m_pDownload18 == NULL || m_bAbort26 != 0 || m_bUnk27 != 0) return;
//                if (!IsSlotInRange(a)) { ... }
//                RegisterTask(a, b, c);
//            }

#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem15RequestDataBodyEjij()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT func_0041bd58
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    mov r6, r2
    ldr r0, [r0, #24]
    cmp r0, #0
    beq L_003f3b74
    ldrb r0, [r4, #38]
    cmp r0, #0
    bne L_003f3b74
    ldrb r0, [r4, #39]
    cmp r0, #0
    bne L_003f3b74
    ldr r0, [r4, #100]
    ldr r8, [pc, #180]
    cmp r0, #0
    beq L_003f3b78
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r7, r0
    ldr r0, [r4, #100]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    cmp r5, r0
    cmpcs r7, r5
    bcs L_003f3b78
    cmp r6, #0
    beq L_003f3b74
    ldr r0, [r4, #24]
    str r8, [sp]
    mov r1, sp
    ldr r2, [r0]
    ldr r3, [r2, #12]
    mov r2, #0
    blx r3
L_003f3b74
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
L_003f3b78
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #60
    blx r2
    str r5, [r4, #32]
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    ldr r2, [r4, #28]
    mov r1, r5
    bl func_0041bd58
    cmp r0, #0
    nop
    bne L_003f3bc8
    ldr r0, [r4, #24]
    str r8, [sp]
    mov r1, sp
    ldr r2, [r0]
    ldr r3, [r2, #12]
    mov r2, #0
    blx r3
L_003f3bc8
    mov r0, #1
    strb r0, [r4, #39]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
    DCD 0xe7e3ffff
}
}
