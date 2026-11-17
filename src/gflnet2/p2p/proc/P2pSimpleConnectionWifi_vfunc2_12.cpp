// gflnet2::p2p::proc::P2pSimpleConnectionWifi::vfunc2_12 @ 0x004ce858 (retail span
// 0x004ce858..0x004ce864, 12 bytes).
//
// Secondary-table slot 12: the NexMatchmakeListener "station found" notification, which
// only sets the byte at +0xce of the subobject it is called on.
//
// Image symbol: _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifi8vfunc2_12Ev
//
// Embedded asm: a three-instruction body whose whole work is one byte store at a fixed
// subobject offset, with the slot pinned by the secondary table.
//
// C++: void vfunc2_12() { bUnkCE = true; }

#include <gflnet2/p2p/proc/P2pSimpleConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifi8vfunc2_12Ev()
{
    mov	r1, #1
    strb	r1, [r0, #206]
    bx	lr
}
}
