// NetLib::Delivery::DeliveryWifiSystem primary vtable slot 0x30: forward the call
// to the download object at +0x18 while the abort flag is clear.
// C++ equivalent: u32 DeliveryWifiSystem::DeliverDataBody(s32 a, u32 b, u32 c)
//
// Retail span 0x003f3850..0x003f38f0 (160 bytes).
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem15DeliverDataBodyEPvjS2_()
{
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r2
    ldr r0, [r0, #24]
    mov r2, #0
    mov r5, r3
    cmp r0, #0
    strb r2, [r4, #39]
    beq L_003f38e4
    ldrb r2, [r4, #38]
    cmp r2, #0
    bne L_003f38e4
    cmp r1, #0
    beq L_003f38c8
    ldr r1, [r1, #20]
    ldr r2, [r4, #32]
    cmp r1, r2
    bne L_003f38c8
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #100
    blx r2
    ldr r0, [r4, #24]
    mov r2, r6
    ldr r1, [r0]
    ldr r3, [r1]
    mov r1, r5
    blx r3
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}
L_003f38c8
    ldr r2, [pc, #28]
    mov r1, sp
    str r2, [sp]
    ldr r2, [r0]
    ldr r3, [r2, #12]
    mov r2, #0
    blx r3
L_003f38e4
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}
    DCD 0xe7e3ffff
}
}
