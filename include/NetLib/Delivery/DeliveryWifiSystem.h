#ifndef MOMIJIS_NETLIB_DELIVERY_DELIVERYWIFISYSTEM_H
#define MOMIJIS_NETLIB_DELIVERY_DELIVERYWIFISYSTEM_H

#include <nn/types.h>

#include <NetLib/Delivery/DeliverySystem.h>

// NetLib::Delivery::DeliveryWifiSystem (typeinfo 0x006271c4, vtable 0x0064b7e0,
// __vmi_class_type_info: +0x00 NetLib::Delivery::DeliverySystem (public),
// +0x10 gflnet2::boss::BossEventListener (public, vtable 0x0064b830),
// +0x14 gflnet2::wifi::WifiConnectListener (public, vtable 0x0064b85c)).
//
// The Wi-Fi delivery transport: it drives the gflnet2 BOSS download of the
// delivery file list through the BossManager singleton and reports progress to
// the two listener sub-objects, which wake the owning thread by signalling the
// LightEvents at +0x28/+0x30 (and +0x3c/+0x44 for the WifiConnectListener).
//
// Primary vtable: +0x00/~D1 0x003f3fc8, +0x04/~D0 0x003f3f40, then vfunc_2
// (0x003f3cc4, the "update" state machine), vfunc_3 .. vfunc_16.
// BossEventListener vtable: +0x00/+0x04 the _ZThn16_ destructor thunks
// (0x004cb6dc / 0x004cb650), +0x08.. vfunc2_2..vfunc2_8, and +0x14 the
// _ZThn16_ vfunc_13 thunk at 0x003f3978.
// WifiConnectListener vtable: vfunc3_0..vfunc3_3 (all signal a LightEvent).
namespace NetLib
{
    namespace Delivery
    {
        // The receive listener at +0x18. Only the slots the ported TUs call are
        // declared; the object itself is created elsewhere.
        class DeliveryRecvListener
        {
        public:
            virtual void vfunc_0(void* pArg);              // +0x00
            virtual void vfunc_1(u32 nValue);              // +0x04
            virtual void vfunc_2();                        // +0x08
            virtual void vfunc_3(void* pArg, u32 nValue);  // +0x0c
        };

        // The file-list filter at +0x64. NetLib::Delivery::DeliveryManager derives
        // from it (RTTI 0x00627198 names DeliveryFileListFilter as the second
        // base); slot 0 hands the request buffer back a record index.
        class DeliveryFileListFilter
        {
        public:
            virtual u32 vfunc_0(void* pData, u32 dwSize);  // +0x00
        };

        class DeliveryWifiSystem : public DeliverySystem
        {
        public:
            virtual ~DeliveryWifiSystem();  // +0x00 complete, +0x04 deleting
            virtual void vfunc_2(void* pArg);           // +0x08 update state machine
            virtual void Stop();                        // +0x0c
            virtual void vfunc_4();                     // +0x10
            virtual bool vfunc_5();                     // +0x14
            virtual void vfunc_6();                     // +0x18
            virtual void vfunc_7(u32* pValue, u32 v);   // +0x1c
            virtual void vfunc_8();                     // +0x20
            virtual void vfunc_9(u32* pValue, u32 v);   // +0x24
            virtual void vfunc_10(u32 a, s32 b, u32 c);  // +0x28
            virtual void vfunc_11();                    // +0x2c
            virtual u32 vfunc_12(s32 a, u32 b, u32 c);  // +0x30
            virtual void vfunc_13(u32 a, u32* b, u32 c);  // +0x34
            virtual void vfunc_14(u32 a, u32 b);        // +0x38
            virtual void vfunc_15(u32 a);               // +0x3c
            virtual void vfunc_16();                    // +0x40
            virtual void SignalRequest();

        private:
            u8 m_bInitialized04;                        // 0x04
            u8 m_unk05[0x03];                           // 0x05
            void* m_pHeap08;                            // 0x08 gfl2::heap::CtrHeapBase*
            u32 m_unk0c;                                // 0x0c
            void* m_pVtblBossEventListener10;           // 0x10
            void* m_pVtblWifiConnectListener14;         // 0x14
            DeliveryRecvListener* m_pDownload18;        // 0x18, the receive listener (Ghidra: pRecvListener)
            u32 m_dwTaskId1c;                           // 0x1c BOSS task id
            u32 m_dwRequestedSize20;                    // 0x20
            u8 m_bActive24;                             // 0x24
            u8 m_bUnk25;                                // 0x25 set when the download finished (Ghidra: bFinished)
            u8 m_bAbort26;                              // 0x26
            u8 m_bUnk27;                                // 0x27 set when the download failed (Ghidra: bFailed)
            u8 m_event28[0x08];                         // 0x28 nn::os::LightEvent
            u8 m_event30[0x08];                         // 0x30 nn::os::LightEvent
            s32 m_nResult38;                            // 0x38
            u32 m_aRequest3c[8];                        // 0x3c the 0x20-byte task record
            u32 m_unk5c;                                // 0x5c
            void* m_pSearchAttributes60;                // 0x60 BOSS_SEARCH_ATTRIBUTES*
            DeliveryFileListFilter* m_pFileListFilter64; // 0x64
            u8 m_bWirelessMode68;                       // 0x68
        };

        typedef char __size_check_DeliveryWifiSystem[(sizeof(DeliveryWifiSystem) == 0x6c) ? 1 : -1];
    }
}

#endif // MOMIJIS_NETLIB_DELIVERY_DELIVERYWIFISYSTEM_H
