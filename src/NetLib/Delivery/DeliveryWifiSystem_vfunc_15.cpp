// NetLib::Delivery::DeliveryWifiSystem slot 0x3c (ReportData) @ 0x003f3824 (retail span
// 0x003f3824..0x003f3850, 44 bytes).
// Clears the failure flag at +0x27 and, when the object at +0x18 is bound, passes the value it
// received in r1 on to that object's slot 0xc.
//
// Image symbol: _ZN6NetLib8Delivery18DeliveryWifiSystem10ReportDataEPv
//
// Embedded asm: the flag clear sits between the load and the null test, and the call is a `bx`
// through slot 0xc with a zero third argument after the frame is popped.

#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
// C++ shape: m_bFailed27 = false; if (m_p18 != NULL) m_p18->vfunc_3(nValue, 0);
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem10ReportDataEPv()
{
    mov r2, r0
    ldr r0, [r0, #24]
    mov r3, #0
    strb r3, [r2, #39]
    cmp r0, #0
    beq L_003f384c
    ldr r2, [r0]
    ldr r3, [r2, #12]
    mov r2, #0
    bx r3
L_003f384c
    bx lr
}
}
