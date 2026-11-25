// gflnet2::p2p::proc::P2pMainWifi::vfunc2_8 @ 0x004cdf98 (retail span
// 0x004cdf98..0x004cdfc0, 40 bytes).
//
// Secondary-table slot 8, reached through the NexMatchmakeListener subobject: the
// primary object is `this - 0x24`, and the call is forwarded to func_00412c78 with the
// object at primary +0x20 and three zero arguments.
//
// Image symbol: _ZN7gflnet23p2p4proc11P2pMainWifi21NotifySessionFinishedEPv
//
// Embedded asm: adjustor thunk; the `sub r4,r0,#0x24` step, the `mov r0,r0` barrier and
// the `pop`-then-`b` tail call are retail's own schedule.
//
// C++ shape: forward to func_00412c78 with the +0x20 object and three zeros.

#include <gflnet2/p2p/proc/P2pMainWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc11P2pMainWifi21NotifySessionFinishedEPv()
{
    IMPORT func_00412c78
    mov     r3, #0
    push    {r4, lr}
    sub     r4, r0, #0x24
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
    ldr     r0, [r4, #0x20]
    pop     {r4, lr}
    b       func_00412c78
}
}
