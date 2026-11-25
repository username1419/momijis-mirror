// NetAppLib::P2PTrade::P2PTradeSequenceHost::vfunc_8 @ 0x0047f3e8 (56-byte
// retail span, 0x0047f3e8..0x0047f420).
//
// Vtable slot +0x20: announces engine step 0x18 to the host sequence, unless the
// engine reports it is not ready to take it.
//
// Image symbol: _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost17AdvanceToSyncStepEv
//
// Lane: asm. The readiness check carries the compiled-out assert shape: four
// zeroed argument registers followed by the `mov r0, r0` interworking barrier
// (`mov r3, #0` .. `mov r0, r0`), which no C++ expression emits.
//
// C++ equivalent:
//     void vfunc_8()
//     {
//         if (func_0047ed44() != 10)
//         {
//             GFL_ASSERT(...);                   // compiled out in retail
//         }
//         func_0047ed88(this, 0x18);             // announce step 0x18
//     }

#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost17AdvanceToSyncStepEv()
{
    IMPORT func_0047ed44
    IMPORT func_0047ed88
    push {r4, lr}
    mov r4, r0
    bl func_0047ed44
    cmp r0, #10
    beq |L0047f410|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0047f410|
    mov r0, r4
    pop {r4, lr}
    mov r1, #24
    b func_0047ed88
}
}
