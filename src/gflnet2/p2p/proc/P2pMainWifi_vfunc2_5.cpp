// gflnet2::p2p::proc::P2pMainWifi::vfunc2_5 @ 0x004cdfc0 (retail span
// 0x004cdfc0..0x004cdffc, 60 bytes, the trailing word is the state byte 0x0066ecf6).
//
// Secondary-table slot 5, reached through the NexMatchmakeListener subobject, so the
// primary object is `this - 0x24`. An incoming id equal to func_00288464() sets the
// matched flag at 0x0066ecf6, then the call is tail-branched to slot 3 of the object at
// primary +0x20.
//
// Image symbol: _ZN7gflnet23p2p4proc11P2pMainWifi21NotifyMatchmakeResultEPvi
//
// Embedded asm: adjustor thunk; the `sub r5,r0,#0x24` step and the `ldr`/`bx` tail call
// through table slot +0xc cannot be written in C++ without emitting the primary
// object's symbol.
//
// C++ shape: set the matched flag when the id matches, then forward to slot 3.

#include <gflnet2/p2p/proc/P2pMainWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc11P2pMainWifi21NotifyMatchmakeResultEPvi()
{
    IMPORT func_00288464
    push    {r4, r5, r6, lr}
    sub     r5, r0, #0x24
    mov     r4, r1
    bl      func_00288464
    cmp     r4, r0
    bne     L_4cdfe4
    ldr     r1, =0x0066ecf6
    mov     r0, #1
    strb    r0, [r1]
L_4cdfe4
    ldr     r0, [r5, #0x20]
    ldr     r1, [r0]
    ldr     r1, [r1, #0xc]
    pop     {r4, r5, r6, lr}
    bx      r1
}
}
