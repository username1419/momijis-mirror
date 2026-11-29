// gflnet2::p2p::proc::P2pConnectionWifi::OnCommunityInfo @ 0x004178e0 (retail span 0x004178e0..0x00417914, 52 bytes)
// Slot 0x24 records the community information the Nex listener hands over: the
// community id is the first word of the object reachable through the info
// block's +0x10 pointer, biased by 8 the way the listener publishes it, and the
// second field is copied verbatim. Setting the byte at +0x199 latches the step
// and clears the shared P2P notification byte at 0x0066ecf6.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifi15OnCommunityInfoEPv
//
// Lane: asm. The four stores are plain C++ (`**(u32**)((u8*)pInfo + 0x10) + 8`,
// `*(u32*)((u8*)pInfo + 0x14)`, `1`, and `*(u8*)0x0066ecf6 = 0`), but no
// spelling of them reproduces retail's register plan. Retail keeps the
// community-id temporary in r2 and loads the 0x0066ecf6 literal into r0 only
// after `this` dies in the last store; armcc hoists that literal load into ip
// at +0x8, which pushes the temporary into r4 and adds a push/pop pair, so the
// section is 60 bytes instead of 52 (first difference at +0x0). Marking the
// last store `volatile` does not change the schedule.
//
//   void P2pConnectionWifi::OnCommunityInfo(void* pInfo)
//   {
//       *(u32*)((u8*)this + 0x190) = **(u32**)((u8*)pInfo + 0x10) + 8;
//       *(u32*)((u8*)this + 0x194) = *(u32*)((u8*)pInfo + 0x14);
//       *(u8*)((u8*)this + 0x199) = 1;
//       *(u8*)0x0066ecf6 = 0;
//   }
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifi15OnCommunityInfoEPv()
{
    ldr	r2, [r1, #16]
    mov	r3, #0
    ldr	r2, [r2]
    add	r2, r2, #8
    str	r2, [r0, #400]
    ldr	r1, [r1, #20]
    mov	r2, #1
    str	r1, [r0, #404]
    strb	r2, [r0, #409]
    ldr	r0, [pc, #4]
    strb	r3, [r0]
    bx	lr
    dcd     0x0066ecf6
}
}
