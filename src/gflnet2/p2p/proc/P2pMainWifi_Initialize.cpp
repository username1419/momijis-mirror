// gflnet2::p2p::proc::P2pMainWifi::Initialize @ 0x00416ba0 (retail span
// 0x00416ba0..0x00416bc8, 40 bytes).
//
// Slot 0x8 of the primary vtable: clears the started flag at +0x28, then, when
// the Nex matchmaking client singleton exists, publishes the listener subobject
// at +0x24 into the client's +0x14 slot. The result is always true.
//
// Image symbol: _ZN7gflnet23p2p4proc11P2pMainWifi10InitializeEPN4gfl24proc7ManagerE
//
// Lane: asm. P2pMainWifi.h describes the object layout only in its comment (the
// class body declares the virtuals and no data), so the +0x28 store and the
// address of the +0x24 listener have no members to name; the class stem is also
// shared with batch_38, which owns that header. The slot stays an `extern "C"`
// body.
//
// C++ equivalent:
//   bool P2pMainWifi::Initialize()
//   {
//       m_started28 = false;                                        // +0x28
//       gflnet2::nex::NexMatchMakingClient* pClient =
//           gfl2::base::SingletonAccessor<gflnet2::nex::NexMatchMakingClient>::GetInstance();
//       if (pClient != NULL)
//           pClient->m_unk14 = &m_listener24;                       // client +0x14
//       return true;
//   }
#include <gflnet2/p2p/proc/P2pMainWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc11P2pMainWifi10InitializeEPN4gfl24proc7ManagerE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex20NexMatchMakingClientEE11GetInstanceEv
    push    {r4, lr}
    mov     r4, r0
    mov     r0, #0
    strb    r0, [r4, #0x28]
    bl      _ZN4gfl24base17SingletonAccessorIN7gflnet23nex20NexMatchMakingClientEE11GetInstanceEv
    cmp     r0, #0
    addne   r1, r4, #0x24
    strne   r1, [r0, #0x14]
    mov     r0, #1
    pop     {r4, pc}
}
}
