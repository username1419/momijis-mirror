// gflnet2::p2p::proc::P2pConnectionWifi::vfunc2_5 @ 0x004ce6d8 (retail span
// 0x004ce6d8..0x004ce6e0, 8 bytes).
//
// Secondary-table slot 5: pointer-adjustor entry for vfunc_14. `this` points at the
// NexMatchmakeListener subobject at +0xc of the primary, so the load from -12 recovers
// the primary object before the tail call to func_004125f8.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifi19NotifyConnectFailedEPv
//
// Embedded asm: adjustor thunk; the `ldr r0,[r0,#-12]` step moves `this` back to the
// primary object, and a C++ member call would name the primary's symbol instead.
//
// C++ shape: vfunc_14 with every member offset measured from `this - 0xc`.

#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifi19NotifyConnectFailedEPv()
{
    IMPORT func_004125f8
    ldr	r0, [r0, #-12]
    b       func_004125f8
}
}
