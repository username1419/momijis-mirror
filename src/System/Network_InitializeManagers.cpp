// System::Network::InitializeManagers @ 0x003e3f58 (1072-byte retail span,
// 0x003e3f58..0x003e4388, including the literal pool and the trailing `mov r0,
// r0` pad).
//
// Bring-up of the network stack: it creates the error dialog and the Join Festa
// information message that Network owns (+0x0 and +0x4) and then every network
// singleton the application needs, one guarded GetInstance() == 0 / placement
// new block per manager, all allocated from the heap passed in r1. The two
// inlined failure handlers (a failed FriendManager::Login and a failed
// BossManager::Initialize) are empty in retail. It runs once, from the
// application's network setup, before any of those managers is used.
//
// Image symbol: _ZN6System7Network18InitializeManagersEPN4gfl24heap11CtrHeapBaseE
//
// Lane: asm. The body is ~22 copies of an if-converted
// GetInstance/new/constructor block whose branch targets are padded with `nop`
// exactly as armcc 4.1 scheduled the original translation unit, and the empty
// failure handlers are four `mov r0..r3, #0` argument setups followed by a
// `mov r0, r0` barrier with no call. Neither the padding nor the barrier has a
// source spelling, and the pool (the "fnCAH3KrGIl9dgSd" name and the word at
// 0x0069057c) is shared with the settings block built at the end.
//
// C++ equivalent:
//   void System::Network::InitializeManagers(gfl2::heap::CtrHeapBase* pHeap)
//   {
//       pNetworkErrorDialog = new (pHeap) NetLib::Error::NijiNetworkErrorDialog();
//       pJoinFestaInformationMessage =
//           new (pHeap) NetAppLib::JoinFesta::JoinFestaInformationMessage(pHeap);
//       if (gflnet::friends::FriendManager::GetInstance() == NULL)
//       {
//           pFriendManager = new (pHeap) gflnet::friends::FriendManager();
//           if (pFriendManager->Login().IsFailure()) { }        // empty in retail
//           ctr::frdu::GetFriendAttributeFlagsEx(pFriendAttributeFlags);
//       }
//       // ... one block of the same shape for each of these singletons ...
//       // gflnet::wifi::WifiSystem, gflnet::nex::NexManager,
//       // gflnet::nex::NexMatchMakingClient,
//       // gflnet::ServerClient::ServerClientRequestManager,
//       // NetLib::P2P::P2pConnectionManager,
//       // NetLib::Error::NijiNetworkErrorManager (takes the dialog),
//       // NetAppLib::JoinFesta::JoinFestaPersonalDataManager,
//       // NetAppLib::JoinFesta::JoinFestaPacketEventList (takes the data manager),
//       // NetAppLib::JoinFesta::JoinFestaAttractionManager,
//       // NetLib::Wifi::SubscriptionManager,
//       // NetAppLib::JoinFesta::JoinFestaPacketManager,
//       // NetLib::Beacon::LocalBeaconTrader (kept in the global word at
//       // 0x0069057c + 12), gflnet::ndm::NdmManager, gflnet::boss::BossManager
//       // ... and for BossManager, a settings block built on the stack:
//       struct { s64 size; u32 dwUnk8; const char* pName; u32 dwUnk10; } settings;
//       settings.size = NijiExtSaveSystem::GetExtSaveDataSize();
//       settings.pName = "fnCAH3KrGIl9dgSd";
//       pBossManager->Initialize(&settings);
//   }
#include <System/Network.h>

namespace System
{
__asm void Network::InitializeManagers(gfl2::heap::CtrHeapBase* pHeap)
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN6NetLib5Error22NijiNetworkErrorDialogC1Ev
    IMPORT _ZN9NetAppLib9JoinFesta27JoinFestaInformationMessageC1EPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN7gflnet27friends13FriendManager11GetInstanceEv
    IMPORT _ZN7gflnet27friends13FriendManagerC1Ev
    IMPORT _ZN7gflnet27friends13FriendManager5LoginEv
    IMPORT _ZN3ctr4frdu25GetFriendAttributeFlagsExEPj
    IMPORT _ZN7gflnet24wifi10WifiSystem11GetInstanceEv
    IMPORT _ZN7gflnet24wifi10WifiSystemC1Ev
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT _ZN7gflnet23nex10NexManagerC1Ev
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex20NexMatchMakingClientEE11GetInstanceEv
    IMPORT _ZN7gflnet23nex20NexMatchMakingClientC1Ev
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv
    IMPORT _ZN7gflnet212ServerClient26ServerClientRequestManagerC1Ev
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    IMPORT _ZN6NetLib3P2P20P2pConnectionManagerC1Ev
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT _ZN6NetLib5Error23NijiNetworkErrorManagerC1EPNS0_22NijiNetworkErrorDialogE
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    IMPORT _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerC1EPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0048f698
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta24JoinFestaPacketEventListEE11GetInstanceEv
    IMPORT _ZN9NetAppLib9JoinFesta24JoinFestaPacketEventListC1EPNS0_28JoinFestaPersonalDataManagerEPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv
    IMPORT _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManagerC1EPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib4Wifi19SubscriptionManagerEE11GetInstanceEv
    IMPORT _ZN6NetLib4Wifi19SubscriptionManagerC1Ev
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    IMPORT _ZN9NetAppLib9JoinFesta22JoinFestaPacketManagerC1Ev
    IMPORT func_0048ec30
    IMPORT func_003e3624
    IMPORT _ZN6NetLib6Beacon17LocalBeaconTraderC1Ev
    IMPORT func_003f1e60
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23ndm10NdmManagerEE11GetInstanceEv
    IMPORT _ZN7gflnet23ndm10NdmManagerC1EPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT _ZN7gflnet24boss11BossManagerC1Ev
    IMPORT _ZN6System17NijiExtSaveSystem18GetExtSaveDataSizeEv
    IMPORT _ZN7gflnet24boss11BossManager10InitializeEPv
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    mov r7, r1
    mov r0, #0x1c
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    blne _ZN6NetLib5Error22NijiNetworkErrorDialogC1Ev
    str r0, [r4]
    mov r1, r7
    mov r0, #0x18
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r7
    blne _ZN9NetAppLib9JoinFesta27JoinFestaInformationMessageC1EPN4gfl24heap11CtrHeapBaseE
    str r0, [r4, #4]
    bl _ZN7gflnet27friends13FriendManager11GetInstanceEv
    cmp r0, #0
    bne L_after_friend
    ldr r0, =0x7f8
    mov r1, r7
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r5, #0
    beq L_friend_created
    bl _ZN7gflnet27friends13FriendManagerC1Ev
    mov r5, r0
L_friend_created
    mov r0, r5
    bl _ZN7gflnet27friends13FriendManager5LoginEv
    ands r0, r0, #0x80000000
    nop
    bpl L_login_ok
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_login_ok
    mov r0, r5
    bl _ZN3ctr4frdu25GetFriendAttributeFlagsExEPj
L_after_friend
    nop
    bl _ZN7gflnet24wifi10WifiSystem11GetInstanceEv
    cmp r0, #0
    nop
    bne L_after_wifi
    mov r1, r7
    mov r0, #0x224
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne _ZN7gflnet24wifi10WifiSystemC1Ev
L_after_wifi
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    cmp r0, #0
    nop
    bne L_after_nex
    mov r1, r7
    mov r0, #0x1d8
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne _ZN7gflnet23nex10NexManagerC1Ev
L_after_nex
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex20NexMatchMakingClientEE11GetInstanceEv
    cmp r0, #0
    nop
    bne L_after_matchmaking
    mov r1, r7
    mov r0, #0x5c
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne _ZN7gflnet23nex20NexMatchMakingClientC1Ev
L_after_matchmaking
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv
    cmp r0, #0
    nop
    bne L_after_serverclient
    mov r1, r7
    mov r0, #0x180
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne _ZN7gflnet212ServerClient26ServerClientRequestManagerC1Ev
L_after_serverclient
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    cmp r0, #0
    nop
    bne L_after_p2p
    mov r1, r7
    mov r0, #0x190
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne _ZN6NetLib3P2P20P2pConnectionManagerC1Ev
L_after_p2p
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    cmp r0, #0
    nop
    bne L_after_x1
    mov r1, r7
    mov r0, #0x30
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [r4]
    blne _ZN6NetLib5Error23NijiNetworkErrorManagerC1EPNS0_22NijiNetworkErrorDialogE
L_after_x1
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    cmp r0, #0
    nop
    bne L_after_x2
    mov r1, r7
    mov r0, #0x990
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r7
    blne _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerC1EPN4gfl24heap11CtrHeapBaseE
    nop
    nop
    bl func_0048f698
L_after_x2
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta24JoinFestaPacketEventListEE11GetInstanceEv
    cmp r0, #0
    nop
    bne L_after_x3
    mov r1, r7
    mov r0, #0x1c
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r5, r0
    nop
    beq L_after_x3
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    mov r1, r0
    mov r2, r7
    mov r0, r5
    bl _ZN9NetAppLib9JoinFesta24JoinFestaPacketEventListC1EPNS0_28JoinFestaPersonalDataManagerEPN4gfl24heap11CtrHeapBaseE
L_after_x3
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv
    cmp r0, #0
    nop
    bne L_after_x4
    ldr r0, =0x1320
    mov r1, r7
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r7
    blne _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManagerC1EPN4gfl24heap11CtrHeapBaseE
L_after_x4
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib4Wifi19SubscriptionManagerEE11GetInstanceEv
    cmp r0, #0
    nop
    bne L_after_x5
    mov r1, r7
    mov r0, #0x3b8
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne _ZN6NetLib4Wifi19SubscriptionManagerC1Ev
L_after_x5
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    cmp r0, #0
    nop
    bne L_after_x6
    mov r1, r7
    mov r0, #0x88
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r5, #0
    beq L_x6_created
    bl _ZN9NetAppLib9JoinFesta22JoinFestaPacketManagerC1Ev
    mov r5, r0
L_x6_created
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib4Wifi19SubscriptionManagerEE11GetInstanceEv
    mov r6, r0
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta24JoinFestaPacketEventListEE11GetInstanceEv
    mov r8, r0
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    mov r2, r0
    str r6, [sp]
    ldr r1, [r4, #4]
    mov r3, r8
    mov r0, r5
    bl func_0048ec30
    mov r0, r5
    nop
    bl func_003e3624
L_after_x6
    ldr r4, =0x0066f904
    ldr r0, [r4, #12]
    cmp r0, #0
    bne L_after_x7
    ldr r0, =0x5980
    mov r1, r7
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne _ZN6NetLib6Beacon17LocalBeaconTraderC1Ev
    str r0, [r4, #12]
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    mov r1, r0
    ldr r0, [r4, #12]
    bl func_003f1e60
L_after_x7
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23ndm10NdmManagerEE11GetInstanceEv
    cmp r0, #0
    nop
    bne L_after_x8
    mov r1, r7
    mov r0, #0x10
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r7
    blne _ZN7gflnet23ndm10NdmManagerC1EPN4gfl24heap11CtrHeapBaseE
L_after_x8
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    cmp r0, #0
    nop
    bne L_end
    ldr r0, =0x4e8
    mov r1, r7
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r4, #0
    beq L_x9_created
    bl _ZN7gflnet24boss11BossManagerC1Ev
    mov r4, r0
L_x9_created
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #20]
    ldr r0, [pc, #128]
    mvn r1, #0
    mov r1, #1
    add r2, pc, #96
    strh r1, [sp, #8]
    str r2, [sp, #12]
    ldr r0, [r0]
    str r0, [sp, #16]
    bl _ZN6System17NijiExtSaveSystem18GetExtSaveDataSizeEv
    mov r1, #0x100000
    strd r0, [sp]
    mov r1, sp
    mov r0, r4
    bl _ZN7gflnet24boss11BossManager10InitializeEPv
    ands r0, r0, #0x80000000
    nop
    bpl L_end
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_end
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}
    LTORG
    DCD 0x41436e66
    DCD 0x724b3348
    DCD 0x396c4947
    DCD 0x64536764
    DCD 0x00000000
    DCD 0x0069057c
    mov r0, r0
}
} // namespace System
