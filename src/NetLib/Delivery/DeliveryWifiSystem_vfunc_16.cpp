// NetLib::Delivery::DeliveryWifiSystem slot 0x40 (ReportFailure) @ 0x003f38fc (retail span
// 0x003f38fc..0x003f3938, 60 bytes: 56 of code plus a pool word).
// Clears the failure flag at +0x27 and, when the object at +0x18 is bound, reports the
// delivery error result 0xe7e3ffff to that object's slot 0xc.
//
// Image symbol: _ZN6NetLib8Delivery18DeliveryWifiSystem13ReportFailureEv
//
// Embedded asm: the error result is a fixed pool constant staged in the 8-byte frame before
// the indirect `blx`, so the word has no relocatable symbol to reference.

#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
// C++ shape: m_bFailed27 = false; if (m_p18 != NULL) m_p18->vfunc_3(g_errorResult, 0);
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem13ReportFailureEv()
{
    mov r1, r0
    push {r3, lr}
    ldr r0, [r0, #24]
    mov r3, #0
    strb r3, [r1, #39]
    cmp r0, #0
    beq L_003f3930
    ldr r3, [pc, #20]
    mov r1, sp
    str r3, [sp]
    ldr r3, [r0]
    ldr r3, [r3, #12]
    blx r3
L_003f3930
    pop {r3, pc}
    DCD 0xe7e3ffff
}
}
