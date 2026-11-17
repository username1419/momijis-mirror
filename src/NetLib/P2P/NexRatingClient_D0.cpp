// NetLib::P2P::NexRatingClient deleting destructor @ 0x003e68c8 (retail span
// 0x003e68c8..0x003e68ec, 36 bytes: 32 of code plus a 4-byte literal pool word; vtable slot 0x4).
// Stores the NexRatingClient vptr 0x0064b3f0, runs the class teardown at 0x003e6688 and frees
// the object with operator delete.
//
// Image symbol: _ZN6NetLib3P2P15NexRatingClientD0Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and the free is a
// `b _ZdlPv` tail call after the teardown.

#include <NetLib/P2P/NexRatingClient.h>

extern "C"
{
// C++ shape: store the vptr, run the class teardown at 0x003e6688, then operator delete(this).
__asm void _ZN6NetLib3P2P15NexRatingClientD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_003e6688
    ldr r1, [pc, #24]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_003e6688
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064b3f0
}
}
