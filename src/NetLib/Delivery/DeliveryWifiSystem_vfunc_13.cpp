// NetLib::Delivery::DeliveryWifiSystem @ 0x003f3980 (retail span
// 0x003f3980..0x003f3acc, 332 bytes).
// Starts one BOSS download task. The file-list filter at +0x64 hands back the
// index of the request record inside the caller's buffer (or is absent, in which
// case the buffer is the record itself); the 0x20-byte record is copied into
// +0x3c and handed to BossManager::StartImmidiateTask with the task id at +0x1c.
// A negative task result is reported back through the receive listener at +0x18.
//
// Image symbol: _ZN6NetLib8Delivery18DeliveryWifiSystem9StartTaskEjPvj
//
// Lane: exact bytes only reachable from asm. armcc at -Otime turns the byte-exact
// C++ port of the record copy into a rolled post-increment loop
// (`ldr r2,[r6],#4` ... `blt`) where retail has three unrolled VFP block moves,
// and retail's two branches do not even share one shape: the filter path is a
// single 0x20-byte `vldmia {s0-s7}` and the direct path is `vldmia {s0-s6}` plus
// a separate `vldr s7,[r2,#28]`. The port also comes out 20 bytes short
// (312 vs 332), and the pin spells the slot as taking no arguments while retail
// reads r2 and r3.
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem9StartTaskEjPvj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT func_0041bedc
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldr r0, [r0, #24]
    mov r6, r2
    mov r7, r3
    cmp r0, #0
    beq L_003f3a5c
    ldrb r1, [r4, #38]
    cmp r1, #0
    bne L_003f3a5c
    ldr r3, [r4, #100]
    cmp r3, #0
    beq L_003f3a64
    ldr r0, [r3]
    mov r2, r7
    mov r1, r6
    ldr ip, [r0]
    mov r0, r3
    blx ip
    subs r5, r0, #0
    blt L_003f39e0
    cmp r5, r7
    bcc L_003f39e8
L_003f39e0
    ldr r0, [r4, #24]
    b L_003f3ab0
L_003f39e8
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #30
    blx r2
    add r0, r5, r5, lsl #3
    rsb r0, r0, r5, lsl #6
    add r0, r6, r0, lsl #2
    vldmia r0, {s0-s7}
    add r0, r4, #60
    vstmia r0, {s0-s7}
    mov r0, #0
    mov r5, r0
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    str r5, [sp]
    ldr r1, [r4, #28]
    mov r3, #0
    add r2, r4, #60
    bl func_0041bedc
    str r0, [sp, #4]
    ands r0, r0, #-2147483648
    bpl L_003f3a5c
L_003f3a44
    ldr r0, [r4, #24]
    mov r2, #0
    ldr r1, [r0]
    ldr r3, [r1, #12]
    add r1, sp, #4
    blx r3
L_003f3a5c
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}
L_003f3a64
    cmp r7, #0
    beq L_003f3ab0
    vldmia r6, {s0-s6}
    add r0, r4, #60
    vldr s7, [r2, #28]
    vstmia r0, {s0-s7}
    mov r0, #0
    mov r5, r0
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    str r5, [sp]
    ldr r1, [r4, #28]
    mov r3, #0
    add r2, r4, #60
    bl func_0041bedc
    str r0, [sp, #4]
    ands r0, r0, #-2147483648
    bpl L_003f3a5c
    b L_003f3a44
L_003f3ab0
    ldr r1, [r0]
    mov r2, #0
    ldr r3, [r1]
    add sp, sp, #12
    mov r1, r2
    pop {r4, r5, r6, r7, lr}
    bx r3
}
}
