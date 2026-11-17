// NetLib::Delivery::DeliveryWifiSystem::vfunc_4 @ 0x003f3938 (retail span
// 0x003f3938..0x003f3978, 64 bytes).
//
// Primary vtable slot 0x10: aborts the running BOSS download of the delivery
// file list. It does nothing unless the gflnet2::boss::BossManager singleton
// exists and its signed byte at +0x08 is non-zero; otherwise it cancels the
// file-list download, then the immediate task (retail's order), and sets the
// abort byte at +0x26 to 1.
//
// Image symbol: _ZN6NetLib8Delivery18DeliveryWifiSystem7vfunc_4Ev
//
// Lane: asm. Every BossManager access refetches the singleton with its own
// `bl ...GetInstanceEv` (four calls, where a C++ body would keep one pointer),
// the busy test is an `ldrsb` of +0x08 rather than a typed load, and the header
// has no field at +0x26 (`m_unk04` covers +0x04..+0x17, `m_pDownload18` +0x18),
// so the store is a raw offset a C++ body cannot name.
//
// C++ equivalent:
//   void DeliveryWifiSystem::vfunc_4()
//   {
//       if (gflnet2::boss::BossManager::GetInstance() == NULL) return;
//       if (gflnet2::boss::BossManager::GetInstance()->sUnk8 == 0) return;   // +0x08, signed byte
//       gflnet2::boss::BossManager::GetInstance()->CancelDownloadFileList();  // 0x0041c1e0
//       gflnet2::boss::BossManager::GetInstance()->CancelImmidiateTask();     // 0x0041bf9c
//       bUnk26 = 1;                                                          // +0x26
//   }

#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem7vfunc_4Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT func_0041bf9c
    IMPORT func_0041c1e0
    push {r4, lr}
    mov r4, r0
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    cmp r0, #0
    beq L_003f3974
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    ldrsb r0, [r0, #8]
    cmp r0, #0
    beq L_003f3974
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_0041c1e0
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_0041bf9c
    mov r0, #1
    strb r0, [r4, #38]
L_003f3974
    pop {r4, pc}
}
}
