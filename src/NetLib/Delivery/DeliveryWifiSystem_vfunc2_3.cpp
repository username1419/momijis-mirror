// NetLib::Delivery::DeliveryWifiSystem BossEventListener sub-object (+0x10) vtable
// slot 0x0c: same body as the primary vfunc_11.
// C++ equivalent: see vfunc_11 (0x003f3c90).
//
// Retail span 0x004cb61c..0x004cb650 (52 bytes).
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem8vfunc2_3Ev()
{
    push {r3, lr}
    ldr r0, [r0, #8]
    cmp r0, #0
    beq L_004cb648
    ldr r2, [pc, #24]
    mov r1, sp
    str r2, [sp]
    ldr r2, [r0]
    ldr r3, [r2, #12]
    mov r2, #0
    blx r3
L_004cb648
    pop {r3, pc}
    DCD 0xe7e3ffff
}
}
