// C++: void vfunc_4(void *pkt, u32, u32, u32, u32)
// Handles a dress-up packet: looks the friend up in the personal data
// manager and updates the dress-up record.
//
// Retail span 0x004854b8 (204 bytes).

#include <NetAppLib/JoinFesta/JoinFestaPacketManager.h>

extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager15OnDressUpPacketEPNS0_19JoinFestaPacketDataEjjjj()
{
    IMPORT _ZN7gflnet27friends13FriendManager11GetInstanceEv
    IMPORT func_0041eb80
    IMPORT func_00486980
    IMPORT func_0048e278
    IMPORT func_004c760c
    push {r4, r5, r6, r7, lr}
    mov r5, r3
    mov r7, r0
    mov r6, r2
    vpush {d8}
    sub sp, sp, #44
    add r3, sp, #72
    ldm r3, {r0, r2}
    ldrb r3, [r1, #1]
    cmp r3, #10
    bne |L00485578|
    add r4, r1, #4
    ldrb r1, [r1, #4]
    cmp r1, #7
    bne |L00485578|
    ldr r1, [r4, #36]
    add r3, sp, #16
    str r1, [sp, #8]
    stm r3, {r0, r2}
    add r1, sp, #8
    ldr r0, [r7, #20]
    bl func_0048e278
    cmp r0, #0
    beq |L00485578|
    bl func_004c760c
    cmp r0, #0
    bne |L00485578|
    vldr s16, [r4, #36]
    orrs r0, r6, r5
    beq |L0048555c|
    bl _ZN7gflnet27friends13FriendManager11GetInstanceEv
    vstr s16, [sp, #24]
    mov r3, #0
    mov r2, r3
    add r1, sp, #24
    str r5, [sp, #36]
    str r6, [sp, #32]
    bl func_0041eb80
    cmp r0, #0
    movne r2, #1
    bne |L00485560|
|L0048555c|
    mov r2, #0
|L00485560|
    mov r3, #0
    mov r1, r4
    mov r0, r7
    str r5, [sp, #4]
    str r6, [sp]
    bl func_00486980
|L00485578|
    add sp, sp, #44
    vpop {d8}
    pop {r4, r5, r6, r7, pc}
}
}
