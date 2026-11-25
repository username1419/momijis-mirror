// NetAppLib::JoinFesta::JoinFestaPacketManager::vfunc_5 @ 0x00486040 (retail span
// 0x00486040..0x0048618c, 332 bytes).
// Builds the type-7 dress-up broadcast packet for a friend: it clears the 104-byte
// record behind the DressUpParamSaveData it constructs, looks the friend up, fills
// the friend's dress-up data in and hands the packet to the send helpers at
// 0x00486980 and 0x0048ea78. Returns the DressUpParamSaveData the packet carries
// (record + 0x3c) and leaves it empty whenever a lookup or packet check fails.
//
// Image symbol: _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager17SendDressUpPacketEPvjii
//
// Embedded asm: the stores that build the packet header interleave with the
// DressUpParamSaveData construction, and the record is reached as the
// constructor's result minus 60, a schedule and pointer step no C++ form keeps.
//
// C++ shape: vfunc_5(u32, u32, int, int) returning the packet's
// System::DressUpParamSaveData.

#include <NetAppLib/JoinFesta/JoinFestaPacketManager.h>

extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager17SendDressUpPacketEPvjii()
{
    IMPORT __aeabi_memclr4
    IMPORT _ZN7gflnet27friends13FriendManager11GetInstanceEv
    IMPORT _ZN6System20DressUpParamSaveDataC1Ev
    IMPORT func_0041eb80
    IMPORT func_004811d8
    IMPORT func_004817d4
    IMPORT func_00482050
    IMPORT func_00486980
    IMPORT func_0048e278
    IMPORT func_0048ea78
    IMPORT func_004c758c
    IMPORT func_004c7628
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #204
    mov r8, r1
    mov r9, #0
    mov r1, #7
    strb r1, [sp, #8]
    strb r9, [sp, #9]
    ldr r5, [sp, #232]
    mov r6, r0
    strb r9, [sp, #10]
    mov r7, r3
    add r0, sp, #76
    str r9, [sp, #12]
    strb r9, [sp, #11]
    bl _ZN6System20DressUpParamSaveDataC1Ev
    sub r4, r0, #60
    mov r1, #104
    mov r0, r4
    bl __aeabi_memclr4
    add r1, sp, #8
    mov r0, r8
    str r9, [r4, #28]
    bl func_004817d4
    cmp r0, #0
    add r9, sp, #8
    beq |L0048617c|
    ldrb r0, [sp, #8]
    cmp r0, #7
    bne |L0048617c|
    add r3, sp, #44
    ldm r3, {r0, r1, r2}
    add r3, sp, #176
    str r0, [sp, #168]
    add r0, sp, #168
    stm r3, {r1, r2}
    bl func_004811d8
    cmp r0, #0
    bne |L0048617c|
    ldr r0, [r6, #20]
    add r1, sp, #168
    bl func_0048e278
    movs r4, r0
    movne r1, r8
    blne func_00482050
    cmp r5, #0
    cmpne r4, #0
    beq |L0048611c|
    mov r0, r4
    bl func_004c758c
    cmp r0, #0
    bne |L0048617c|
    mov r0, r4
    bl func_004c7628
    cmp r0, #0
    bne |L0048617c|
|L0048611c|
    orr r0, r7, r4
    orrs r0, r0, r5
    beq |L0048617c|
    ldr r4, [sp, #168]
    bl _ZN7gflnet27friends13FriendManager11GetInstanceEv
    mov r2, #0
    mov r3, #1
    str r2, [sp, #192]
    str r2, [sp, #196]
    mov r2, r3
    add r1, sp, #184
    str r4, [sp, #184]
    bl func_0041eb80
    mov r1, #0
    mov r3, r1
    stm sp, {r1, r3}
    mov r2, r0
    mov r3, r7
    add r1, sp, #8
    mov r0, r6
    bl func_00486980
    cmp r0, #0
    movne r1, #1
    blne func_0048ea78
|L0048617c|
    add r0, r9, #68
    mov r0, r0
    add sp, sp, #204
    pop {r4, r5, r6, r7, r8, r9, pc}
}
}
