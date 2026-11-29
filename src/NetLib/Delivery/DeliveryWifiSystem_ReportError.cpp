// NetLib::Delivery::DeliveryWifiSystem primary vtable slot 0x2c: forward a query to
// the download object at +0x18 when it exists.
// C++ equivalent: void DeliveryWifiSystem::ReportError()
//
// Retail span 0x003f3c90..0x003f3cc4 (52 bytes).
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem11ReportErrorEv()
{
    push {r3, lr}
    ldr r0, [r0, #24]
    cmp r0, #0
    beq L_003f3cbc
    ldr r2, [pc, #24]
    mov r1, sp
    str r2, [sp]
    ldr r2, [r0]
    ldr r3, [r2, #12]
    mov r2, #0
    blx r3
L_003f3cbc
    pop {r3, pc}
    DCD 0xe7e3ffff
}
}
