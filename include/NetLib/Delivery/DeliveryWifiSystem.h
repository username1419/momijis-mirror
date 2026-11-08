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
        class DeliveryWifiSystem : public DeliverySystem
        {
        public:
            virtual ~DeliveryWifiSystem();  // +0x00 complete, +0x04 deleting
            virtual void vfunc_2(void* pArg);           // +0x08 update state machine
            virtual void vfunc_3();                     // +0x0c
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

        private:
            u8 m_unk04[0x14];                           // 0x04
            void* m_pDownload18;                        // 0x18, BOSS download object
        };
    }
}

#endif // MOMIJIS_NETLIB_DELIVERY_DELIVERYWIFISYSTEM_H
