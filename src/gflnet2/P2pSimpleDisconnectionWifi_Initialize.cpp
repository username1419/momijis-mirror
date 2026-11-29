// gflnet2::p2p::proc::P2pSimpleDisconnectionWifi::Initialize @ 0x004195e8 (retail span
// 0x004195e8..0x00419608, 32 bytes).
//
// vtable slot 0x8. It caches the two singletons this process drives, the NexManager
// at +0x2c and the NexMatchMakingClient at +0x30, and reports success.
//
// Image symbol: _ZN7gflnet23p2p4proc26P2pSimpleDisconnectionWifi10InitializeEPN4gfl24proc7ManagerE
//
// Lane: asm. include/gflnet2/p2p/proc/P2pSimpleDisconnectionWifi.h declares no data
// members at all (its layout lives in the comment block above the class), so a C++
// body cannot name +0x2c and +0x30 without adding padding members to the header, and
// neither SingletonAccessor instantiation is declared in this tree.
//
// C++ equivalent:
//   bool P2pSimpleDisconnectionWifi::Initialize()
//   {
//       m_p2c = gfl2::base::SingletonAccessor<gflnet2::nex::NexManager>::GetInstance();           // +0x2c
//       m_p30 = gfl2::base::SingletonAccessor<gflnet2::nex::NexMatchMakingClient>::GetInstance(); // +0x30
//       return true;
//   }
extern "C"
{
__asm void _ZN7gflnet23p2p4proc26P2pSimpleDisconnectionWifi10InitializeEPN4gfl24proc7ManagerE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex20NexMatchMakingClientEE11GetInstanceEv
    push	{r4, lr}
    mov	r4, r0
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    str	r0, [r4, #44]
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex20NexMatchMakingClientEE11GetInstanceEv
    str	r0, [r4, #48]
    mov	r0, #1
    pop	{r4, pc}
}
}
