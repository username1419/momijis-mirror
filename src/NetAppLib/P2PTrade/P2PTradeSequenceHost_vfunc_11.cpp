// C++: void vfunc_11() { if (GetStep() == 0x19) m_flag12e3 = true; }
//
// Retail span 0x0047f3c0 (40 bytes).

#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost20SetFlagOnPeerStep19BEv()
{
    IMPORT func_0047ed44
    push {r4, lr}
    mov r4, r0
    bl func_0047ed44
    cmp r0, #25
    bne |L0047f3e0|
    ldr r1, [pc, #8]
    mov r0, #1
    strb r0, [r1, r4]
|L0047f3e0|
    pop {r4, pc}
    DCD 0x000012ff
}
}
