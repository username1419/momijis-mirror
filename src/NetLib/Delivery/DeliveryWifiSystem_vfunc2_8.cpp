// NetLib::Delivery::DeliveryWifiSystem BossEventListener sub-object (+0x10) vtable
// slot 0x20: clear the abort flag (+0x27) and forward a one-word record to vtable
// slot 0x0c of the download object at +0x08.
// C++ equivalent: void DeliveryWifiSystem::vfunc2_8()
//
// Retail span 0x004cb4c4..0x004cb500 (60 bytes).
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem8vfunc2_8Ev()
{
    sub r1, r0, #16
    push {r3, lr}
    ldr r0, [r0, #8]
    mov r3, #0
    strb r3, [r1, #39]
    cmp r0, #0
    beq L_004cb4f8
    ldr r3, [pc, #20]
    mov r1, sp
    str r3, [sp]
    ldr r3, [r0]
    ldr r3, [r3, #12]
    blx r3
L_004cb4f8
    pop {r3, pc}
    DCD 0xe7e3ffff
}
}
