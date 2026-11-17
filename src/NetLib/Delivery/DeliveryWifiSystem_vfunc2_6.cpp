// NetLib::Delivery::DeliveryWifiSystem BossEventListener sub-object (+0x10) slot 0x18
// @ 0x004cb5f8 (retail span 0x004cb5f8..0x004cb61c, 36 bytes).
// Passes the argument it received in r2 to slot 0xc of the object at sub-object +0x08 (primary
// +0x18), with a zero third argument, and returns without a call when that object is null.
//
// Image symbol: _ZN6NetLib8Delivery18DeliveryWifiSystem8vfunc2_6Ev
//
// Embedded asm: the argument is rotated from r2 into r1 and the third slot argument is a
// constant 0 before the `bx` through slot 0xc, a register schedule no source form produces.

#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
// C++ shape: if (m_pListener08 != NULL) m_pListener08->vfunc_3(nValue, 0);
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem8vfunc2_6Ev()
{
    ldr r0, [r0, #8]
    mov r1, r2
    cmp r0, #0
    beq L_004cb618
    ldr r2, [r0]
    ldr r3, [r2, #12]
    mov r2, #0
    bx r3
L_004cb618
    bx lr
}
}
