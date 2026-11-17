#ifndef MOMIJIS_NETLIB_DELIVERY_DELIVERYWIRELESSBEACONSPLITTER_H
#define MOMIJIS_NETLIB_DELIVERY_DELIVERYWIRELESSBEACONSPLITTER_H

#include <nn/types.h>

// NetLib::Delivery::DeliveryWirelessBeaconSplitter (typeinfo 0x00627224, vtable
// 0x0064b8d0, no base class).
// Splits an incoming wireless beacon payload into the per-message parts; the
// split buffer at +0x10 is owned and released by the destructor.
//   +0x00 ~DeliveryWirelessBeaconSplitter() complete 0x003f5118
//   +0x04 ~DeliveryWirelessBeaconSplitter() deleting 0x003f50dc
namespace NetLib
{
    namespace Delivery
    {
        class DeliveryWirelessBeaconSplitter
        {
        public:
            u32 m_vptr;      // +0x00
            u32 m_unk04;     // +0x04
            u32 m_unk08;     // +0x08
            u8 m_unk0c[4];   // +0x0c
            void* m_pBuffer; // +0x10 freed by the destructor

            virtual ~DeliveryWirelessBeaconSplitter();  // +0x00 complete, +0x04 deleting
        };
    }
}

#endif // MOMIJIS_NETLIB_DELIVERY_DELIVERYWIRELESSBEACONSPLITTER_H
