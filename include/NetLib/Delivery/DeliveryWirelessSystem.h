#ifndef MOMIJIS_NETLIB_DELIVERY_DELIVERYWIRELESSSYSTEM_H
#define MOMIJIS_NETLIB_DELIVERY_DELIVERYWIRELESSSYSTEM_H

#include <nn/types.h>

#include <NetLib/Delivery/DeliverySystem.h>

// NetLib::Delivery::DeliveryWirelessSystem (typeinfo 0x006271f4, vtable
// 0x0064b870, __si_class_type_info: NetLib::Delivery::DeliverySystem @0).
// The local-wireless delivery transport. It adds the Wifi communicator at
// +0x10 and the beacon/session object at +0x18 which the base's pure
// vfunc_2 override (slot 0x08) releases.
//   +0x00 ~DeliveryWirelessSystem() complete 0x003f4228
//   +0x04 ~DeliveryWirelessSystem() deleting 0x003f41fc
//   +0x08 vfunc_2                            0x003f41a4  finalize manager + session
//   +0x0c/+0x10/+0x14 inherited from DeliverySystem (0x003f23c0/3c4/3c8)
namespace NetLib
{
    namespace Delivery
    {
        class DeliveryWirelessSystem : public DeliverySystem
        {
        public:
            virtual ~DeliveryWirelessSystem();  // +0x00 complete, +0x04 deleting
            // The base spells this slot `vfunc_2(void* pArg)`, but retail's body
            // never writes r1 (its whole argument use is `m_pSession18`), so the
            // port declares it with no parameter and the pin stays `...vfunc_2Ev`.
            virtual void vfunc_2();             // +0x08

        private:
            u8 m_unk04[0x0c];   // +0x04
            void* m_pComm10;    // +0x10 communicator, released by func_003f4bbc
            u32 m_unk14;        // +0x14
            void* m_pSession18; // +0x18 beacon/session object, released by func_0041acbc
        };
    }
}

#endif // MOMIJIS_NETLIB_DELIVERY_DELIVERYWIRELESSSYSTEM_H
