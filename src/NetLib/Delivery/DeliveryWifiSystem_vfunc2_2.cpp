// NetLib::Delivery::DeliveryWifiSystem::vfunc2_2 @ 0x004cb500 (248-byte retail
// span, 0x004cb500..0x004cb5f8; the last word is retail's 0xe7e3ffff table
// entry).
// BossEventListener sub-object (+0x10) vtable slot 0x08: the record-completion
// callback of the BOSS download. It leaves early unless a receive listener is
// attached and the abort (+0x26) and failed (+0x27) flags are clear, matches the
// caller's session id against the file-list filter at +0x64, then reports the
// request to the listener at +0x18 and asks the BossManager singleton about it
// through func_0041bd58 before raising the finished flag.
//
// Image symbol: _ZN6NetLib8Delivery18DeliveryWifiSystem8vfunc2_2Ev
//
// Lane: asm. The incoming `this` is the BossEventListener sub-object 16 bytes
// into the primary object and the body both rewinds it (`sub r4, r0, #16`) and
// drives the primary fields; C++ reaches that shape only through a `_ZThn16_`
// adjustor thunk, which is not the pinned spelling. Retail also keeps `nop`
// fillers between two flag tests and their branches.
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem8vfunc2_2Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT func_0041bd58
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    sub r4, r0, #16
    mov r5, r1
    mov r6, r2
    ldr r0, [r0, #8]
    cmp r0, #0
    beq L_004cb594
    ldrb r0, [r4, #38]
    cmp r0, #0
    bne L_004cb594
    ldrb r0, [r4, #39]
    cmp r0, #0
    bne L_004cb594
    ldr r0, [r4, #100]
    ldr r8, [pc, #180]
    cmp r0, #0
    beq L_004cb598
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
    bcs L_004cb598
    cmp r6, #0
    beq L_004cb594
    ldr r0, [r4, #24]
    str r8, [sp]
    mov r1, sp
    ldr r2, [r0]
    ldr r3, [r2, #12]
    mov r2, #0
    blx r3
L_004cb594
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
L_004cb598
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
    bne L_004cb5e8
    ldr r0, [r4, #24]
    str r8, [sp]
    mov r1, sp
    ldr r2, [r0]
    ldr r3, [r2, #12]
    mov r2, #0
    blx r3
L_004cb5e8
    mov r0, #1
    strb r0, [r4, #39]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
    DCD 0xe7e3ffff
}
}
