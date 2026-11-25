// gflnet2::p2p::proc::P2pConnectionWifi::vfunc2_0 @ 0x004ce6e0 (56-byte retail
// span, 0x004ce6e0..0x004ce718; the literal pool word at +0x34 ends the span).
// Secondary-vtable slot 0 (offset-to-top -0x2c): the NexMatchmakeListener "link
// established" notification. It sets the listener flag at primary +0x198, tells
// the connection object at primary +0x20, then publishes the matchmaking client's
// answer through the flag byte at 0x0066ecf6 and repeats the query as the slot's
// tail call.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifi21NotifyCommunityJoinedEPv
//
// Embedded asm: retail keeps the primary object in r4 (`sub r4, r0, #0x2c`) and
// addresses every field from it, while armcc folds the two pre-call accesses back
// into the unadjusted `this` register (`strb r1,[r0,#0x16c]`, `ldr r0,[r0,#-0xc]`)
// and schedules `mov r1,#1` before the `sub`. No statement order or typed view
// recovers r4; the body is asm-alloc.
//
// C++ shape: name the primary object at (u8*)this - 0x2c, set its +0x198 byte,
// call func_00412fc0 on its +0x20 word, store func_004bf868's answer through
// 0x0066ecf6 and call it again on the +0x34 client.
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifi21NotifyCommunityJoinedEPv()
{
    IMPORT func_00412fc0
    IMPORT func_004bf868
    push	{r4, lr}
    sub	r4, r0, #44
    mov	r0, #1
    strb	r0, [r4, #408]
    ldr	r0, [r4, #32]
    bl      func_00412fc0
    ldr	r0, [r4, #52]
    bl      func_004bf868
    ldr	r1, [pc, #12]
    strb	r0, [r1]
    ldr	r0, [r4, #52]
    pop	{r4, lr}
    b       func_004bf868
    dcd     0x0066ecf6
}
}
