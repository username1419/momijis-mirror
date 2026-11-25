// NetLib::Delivery::DeliveryWifiSystem primary vtable slot 0x08 (update, run once
// per frame): the BOSS download state machine. It polls the event at +0x28, and
// once woken it registers the BossEventListener sub-object, starts the file-list
// download, retries/waits for results through the LightEvent at +0x30, receives
// the file list into +0x2c and finally reports completion through the listener.
// C++ equivalent: see the decompilation - a 0x1b8-byte switch over the request
// state that owns the BOSS download (StartDownloadFileList / GetResult /
// CancelDownloadFileList) and the two listener callbacks.
//
// Retail span 0x003f3cc4..0x003f3e7c (440 bytes).
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem6UpdateEPNS0_20DeliveryRecvListenerE()
{
    IMPORT _ZN2nn2os10LightEvent6SignalEv
    IMPORT func_00107650
    IMPORT func_001660c0
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT _ZN7gflnet24wifi10WifiSystem11GetInstanceEv
    IMPORT func_0041bdcc
    IMPORT func_0041c144
    IMPORT func_0041dfdc
    IMPORT func_0041e078
    IMPORT func_004bf8b0
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    add r0, r0, #40
    bl func_00107650
    cmp r0, #0
    mov r6, #1
    mov r5, #0
    beq L_003f3d88
    ldr r0, [r4, #24]
    strb r6, [r4, #36]
    cmp r0, #0
    beq L_003f3e38
    ldrb r0, [r4, #38]
    cmp r0, #0
    bne L_003f3d88
    mov r0, sp
    str r5, [sp]
    bl func_001660c0
    ldr r0, [sp]
    cmp r0, #16
    bne L_003f3d2c
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
L_003f3d2c
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    add r1, r4, #16
    nop
    bl func_0041bdcc
    ldr r7, [pc, #304]
    cmp r0, #0
    beq L_003f3d6c
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    ldr r1, [r4, #28]
    ldr r3, [r4, #96]
    mov r2, #0
    bl func_0041c144
    cmp r0, #0
    nop
    bne L_003f3d88
L_003f3d6c
    ldr r0, [r4, #24]
    str r7, [sp, #4]
    add r1, sp, #4
    ldr r2, [r0]
    ldr r3, [r2, #12]
    mov r2, #0
    blx r3
L_003f3d88
    add r0, r4, #48
    bl func_00107650
    cmp r0, #0
    nop
    beq L_003f3df0
    ldrb r0, [r4, #104]
    strb r5, [r4, #36]
    strb r6, [r4, #37]
    cmp r0, #0
    bne L_003f3dc0
    bl _ZN7gflnet24wifi10WifiSystem11GetInstanceEv
    nop
    nop
    bl func_0041dfdc
L_003f3dc0
    ldr r0, [r4, #56]
    ands r0, r0, #-2147483648
    bpl L_003f3df0
    ldr r0, [r4, #24]
    cmp r0, #0
    beq L_003f3df0
    ldr r1, [r4, #92]
    cmp r1, #0
    beq L_003f3e40
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_003f3df0
    ldrb r0, [r4, #36]
    cmp r0, #0
    beq L_003f3e38
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    nop
    nop
    bl func_004bf8b0
    cmp r0, #0
    nop
    bne L_003f3e38
    ldrb r0, [r4, #104]
    cmp r0, #0
    beq L_003f3e58
    mov r0, #0
    str r0, [r4, #56]
    add r0, r4, #48
    bl _ZN2nn2os10LightEvent6SignalEv
L_003f3e34
    strb r5, [r4, #36]
L_003f3e38
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}
L_003f3e40
    ldr r1, [r0]
    mov r2, #0
    ldr r3, [r1, #12]
    add r1, r4, #56
    blx r3
    b L_003f3df0
L_003f3e58
    nop
    bl _ZN7gflnet24wifi10WifiSystem11GetInstanceEv
    ldr r2, [r4, #28]
    add r1, r4, #20
    bl func_0041e078
    nop
    nop
    b L_003f3e34
    DCD 0xe7e3ffff
}
}
