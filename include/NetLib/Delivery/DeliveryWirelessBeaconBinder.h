#ifndef MOMIJIS_NETLIB_DELIVERY_DELIVERYWIRELESSBEACONBINDER_H
#define MOMIJIS_NETLIB_DELIVERY_DELIVERYWIRELESSBEACONBINDER_H

#include <nn/types.h>

// NetLib::Delivery::DeliveryWirelessBeaconBinder (typeinfo 0x00627218, vtable
// 0x0064b8b8, __si_class_type_info: gflnet2::base::BeaconListener @0).
// Binds the wireless beacons it receives to the per-slot table of the delivery
// system: each of the 16 slots (0x5014 bytes apart, starting at +0x20) holds a
// beacon id, a count byte, a 0x20-bit user mask and a 0xa0-byte presence record.
//   +0x00 OnBeacon 0x003f4a6c  empty (retail body is a single `mov r0, r0`)
//   +0x04 vfunc_1 0x003f4a68  empty
//   +0x08 ~DeliveryWirelessBeaconBinder() complete 0x003f4f00
//   +0x0c ~DeliveryWirelessBeaconBinder() deleting 0x003f4ee0
// The real beacon handler is the 332-byte body at 0x003f4a70, which is not a
// vtable slot. gflnet2::base::BeaconListener declares only the two virtuals
// above (no virtual destructor), so the binder's destructor pair is appended
// after them.
namespace NetLib
{
    namespace Delivery
    {
        class DeliveryWirelessBeaconBinder  // : public gflnet2::base::BeaconListener
        {
        public:
            u32 m_vptr;            // +0x00
            u32 m_unk04;           // +0x04 zeroed by the destructor
            u8 m_unk08[0x10];      // +0x08
            s32 m_handle18;        // +0x18 set to -1 by the destructor

            virtual void OnBeacon();  // +0x00
            virtual void vfunc_1();  // +0x04
            virtual ~DeliveryWirelessBeaconBinder();  // +0x08 complete, +0x0c deleting
        };
    }
}

#endif // MOMIJIS_NETLIB_DELIVERY_DELIVERYWIRELESSBEACONBINDER_H
