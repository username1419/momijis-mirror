// gflnet2::p2p::proc::P2pSimpleConnectionWifi vtable slot 0x8: cache the Nex
// singletons, reset the listener flags and publish the listener at +0x2c.
// C++ equivalent:
//   bool P2pSimpleConnectionWifi::NotifyCommunityInfo()
//   {
//       m_pNexManager30 = SingletonAccessor<gflnet2::nex::NexManager>::GetInstance();
//       m_pMatchmaking34 = SingletonAccessor<NexMatchMakingClient>::GetInstance();
//       m_bF8 = m_bF9 = m_bFA = m_bFB = m_bFC = false;
//       m_pMatchmaking34->m_pListener14 = &m_listener2c;
//       FUN_00414340(*(u32 *)0x0066ece8);
//       return true;
//   }
//
// Retail span 0x00419190..0x004191e7 (88 bytes, literal pool at +0x54).
#include <gflnet2/p2p/proc/P2pSimpleConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifi7vfunc_2Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex20NexMatchMakingClientEE11GetInstanceEv
    IMPORT func_00414340
    push	{r4, lr}
    mov	r4, r0
    bl      _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    str	r0, [r4, #48]
    bl      _ZN4gfl24base17SingletonAccessorIN7gflnet23nex20NexMatchMakingClientEE11GetInstanceEv
    mov	r2, r0
    mov	r0, #0
    str	r2, [r4, #52]
    strb	r0, [r4, #248]
    strb	r0, [r4, #249]
    strb	r0, [r4, #250]
    strb	r0, [r4, #251]
    strb	r0, [r4, #252]
    add	r1, r4, #44
    mov	r0, r2
    str	r1, [r0, #20]
    ldr	r0, [pc, #12]
    ldr	r0, [r0]
    bl      func_00414340
    mov	r0, #1
    pop	{r4, pc}
    dcd     0x0066ece8
}
}
