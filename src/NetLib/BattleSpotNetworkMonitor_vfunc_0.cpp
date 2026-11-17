// NetLib::BattleSpotNetworkMonitor::vfunc_0 @ 0x003e4824 (retail span
// 0x003e4824..0x003e4888, 100 bytes).
//
// Network-error entry point of the battle-spot monitor (primary vtable slot
// 0x00, the key function the header declares first). It clears the flag byte at
// +0x20 and returns when the peer pointer is non-NULL; a NULL peer means the
// session is gone, so the body builds a NetLib::Error::NijiNetworkError with
// result 5, hands it to the error manager, and asks the P2P connection manager
// to disconnect when that manager still reports a live connection.
//
// Image symbol: _ZN6NetLib24BattleSpotNetworkMonitor7vfunc_0EPv
//
// Lane: asm. vfunc_0 is the class's key function, so a C++ definition here
// emits _ZTVBattleSpotNetworkMonitor, which retail keeps in the raw data tail;
// the body also ends with the `mov r0, r0` barrier before `add sp, sp, #12; pop
// {pc}` and refetches the P2P singleton for each call.
//
// C++ equivalent:
//   void BattleSpotNetworkMonitor::vfunc_0(void* pPeer)
//   {
//       bUnk20 = 0;                                            // +0x20
//       if (pPeer != NULL) return;
//       NetLib::Error::NijiNetworkError err;
//       err.SetResult(5);                                      // 0x003f0bf0
//       NetLib::Error::NijiNetworkErrorManager::GetInstance()->SetNetworkError(&err);   // 0x003f1398
//       if (NetLib::P2P::P2pConnectionManager::GetInstance()->IsConnectSuccess())       // 0x003e8714
//       {
//           NetLib::P2P::P2pConnectionManager::GetInstance()->DisconnectStart(true);    // 0x003e856c
//       }
//   }

#include <NetLib/BattleSpotNetworkMonitor.h>

extern "C"
{
__asm void _ZN6NetLib24BattleSpotNetworkMonitor7vfunc_0EPv()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003e856c
    IMPORT func_003e8714
    IMPORT func_003f0bf0
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    mov r2, #0
    cmp r1, #0
    strb r2, [r0, #32]
    bxne lr
    push {lr}
    sub sp, sp, #12
    mov r0, sp
    bl func_003f0cbc
    mov r1, #5
    mov r0, sp
    bl func_003f0bf0
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    bl func_003f1398
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    bl func_003e8714
    cmp r0, #0
    beq L_003e4878
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    mov r1, #1
    bl func_003e856c
L_003e4878
    mov r0, sp
    mov r0, r0
    add sp, sp, #12
    pop {pc}
}
}
