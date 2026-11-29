// gflnet2::p2p::proc::P2pConnectionWifi vtable slot 0x8: cache the Nex manager
// and matchmaking client singletons and reset the connection state block.
// C++ equivalent:
//   bool P2pConnectionWifi::NotifyCommunityFound()
//   {
//       m_pNexManager30 = SingletonAccessor<gflnet2::nex::NexManager>::GetInstance();
//       m_pMatchmaking34 = SingletonAccessor<NexMatchMakingClient>::GetInstance();
//       m_state190 = 0; m_state194 = 0;
//       m_b198 = m_b199 = m_b19a = m_b19b = m_b19c = m_b19d = false;
//       m_pMatchmaking34->m_pListener14 = &m_listener2c;
//       FUN_00414340(*(u32 *)0x0066ece8);
//       return true;
//   }
//
// Retail span 0x0041799c..0x004179ff (100 bytes, literal pool at +0x60).
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifi10InitializeEPN4gfl24proc7ManagerE()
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
    str	r0, [r4, #400]
    str	r2, [r4, #52]
    str	r0, [r4, #404]
    strb	r0, [r4, #408]
    strb	r0, [r4, #409]
    strb	r0, [r4, #410]
    strb	r0, [r4, #411]
    strb	r0, [r4, #412]
    strb	r0, [r4, #413]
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
