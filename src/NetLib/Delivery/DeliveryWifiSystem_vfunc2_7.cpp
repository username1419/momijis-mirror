// NetLib::Delivery::DeliveryWifiSystem BossEventListener sub-object (+0x10) vtable
// slot 0x1c: clear the abort flag (+0x27) and forward to vtable slot 0x0c of the
// download object at +0x08.
// C++ equivalent: void DeliveryWifiSystem::vfunc2_7(u32 a)
//
// Retail span 0x004cb3f4..0x004cb420 (44 bytes).
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem8vfunc2_7Ev()
{
    sub r2, r0, #16
    ldr r0, [r0, #8]
    mov r3, #0
    strb r3, [r2, #39]
    cmp r0, #0
    beq L_004cb41c
    ldr r2, [r0]
    ldr r3, [r2, #12]
    mov r2, #0
    bx r3
L_004cb41c
    bx lr
}
}
