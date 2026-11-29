// gflnet2::p2p::proc::P2pConnectionWifi::vfunc2_2 @ 0x004ce6a8 (48-byte retail
// span, 0x004ce6a8..0x004ce6d7).
// Secondary-vtable callback of the NexMatchmakeListener subobject: raises the
// +0x19a flag on the enclosing connection object and copies the matchmaking
// client's status byte into the shared BOSS word at 0x0066ecf6.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifi20NotifyCommunityFoundEPv
//
// Lane: asm. The function is entered through the listener subobject (vtable
// 0x0064bfa8), so retail adjusts `this` to the enclosing object with
// `sub r4, r0, #44` and drives every field through r4; the class header in
// include/gflnet2/p2p/proc/P2pConnectionWifi.h declares only vfunc2_4/vfunc2_9
// of that vtable and has no vfunc2_2 slot to define, so the C++ spelling cannot
// be written without a header edit that is out of scope for this batch.
//
// C++ equivalent:
//   void P2pConnectionWifi::NotifyCommunityFound()
//   {
//       P2pConnectionWifi* pObject = (P2pConnectionWifi*)((u8*)this - 44);
//       pObject->m_b19a = true;
//       *(u8*)0x0066ecf6 = func_004bf868(pObject->m_pMatchmaking34);
//       func_004bf868(pObject->m_pMatchmaking34);
//   }
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifi20NotifyCommunityFoundEPv()
{
    IMPORT func_004bf868
    push	{r4, lr}
    sub	r4, r0, #44
    mov	r0, #1
    strb	r0, [r4, #410]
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
