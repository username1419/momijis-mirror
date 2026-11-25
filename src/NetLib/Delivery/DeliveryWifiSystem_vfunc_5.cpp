// NetLib::Delivery::DeliveryWifiSystem @ 0x003f3c28 (retail span
// 0x003f3c28..0x003f3c90, 104 bytes).
// Reports whether the BOSS download has finished: while a BOSS thread is still
// running it tells the BossManager singleton the wait is over and answers false,
// otherwise the two state bytes at +0x25/+0x27 decide.
//
// Image symbol: _ZN6NetLib8Delivery18DeliveryWifiSystem10IsFinishedEv
//
// Lane: exact bytes only reachable from asm. Every source form of the +0x08 test
// (a signed byte compared with 0, with an `s32` temporary, with `false`) is
// compiled by armcc as a plain byte load, while retail sign-extends it
// (`ldrsb r0,[r0,#8]`); the sign extension is the only differing instruction and
// the rest of the body already matches.
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem10IsFinishedEv()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT func_0041c278
    IMPORT func_004bf8b0
    push {r4, lr}
    mov r4, r0
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    cmp r0, #0
    beq L_003f3c6c
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    ldrsb r0, [r0, #8]
    cmp r0, #0
    beq L_003f3c6c
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_004bf8b0
    cmp r0, #0
    beq L_003f3c6c
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_0041c278
    mov r0, #0
L_003f3c68
    pop {r4, pc}
L_003f3c6c
    ldrb r0, [r4, #37]
    cmp r0, #0
    beq L_003f3c88
    ldrb r0, [r4, #39]
    cmp r0, #0
    moveq r0, #1
    beq L_003f3c68
L_003f3c88
    mov r0, #0
    pop {r4, pc}
}
}
