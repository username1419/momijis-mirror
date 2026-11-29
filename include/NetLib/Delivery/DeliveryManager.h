#ifndef MOMIJIS_NETLIB_DELIVERY_DELIVERYMANAGER_H
#define MOMIJIS_NETLIB_DELIVERY_DELIVERYMANAGER_H

#include <nn/types.h>

// NetLib::Delivery::DeliveryManager (typeinfo 0x00627198, vtable 0x0064b7a4,
// __vmi_class_type_info: +0x00 gfl2::base::Singleton<DeliveryManager> (public,
// non-virtual), +0x00 NetLib::Delivery::DeliveryFileListFilter (public,
// non-virtual)).
// The process-wide delivery manager singleton: validates the transfer size,
// resolves the "serial id" limits through two static tables, and destroys itself
// through the singleton accessor at 0x006a3978.
//   +0x00 SelectEntry  0x003f24b0  validate a transfer size (0 ok, -1 rejected)
//   +0x04 GetSerialIdMax  0x00476474  serial-id table lookup (bool part + GetSerialIdMax)
//   +0x08 GetSerialIdMin  0x0047649c  serial-id table lookup (bool part + GetSerialIdMin)
//   +0x0c ~DeliveryManager() complete  0x003f2cc4
//   +0x10 ~DeliveryManager() deleting  0x003f2c70
// Only the prefix of GetSerialIdMax/GetSerialIdMin that is a separate code_bin_functions.csv
// entry (16 bytes) is ported: the compiler split the "normalise to 0/1" step
// into its own entry and the actual table lookup follows at 0x00476484 /
// 0x004764ac, so those two ports end by falling through into the next region.
namespace NetLib
{
    namespace Delivery
    {
        class DeliveryManager
        {
        public:
            u32 m_vptr;        // +0x00 (and the second base's vptr)
            u8 m_unk88;        // +0x88 nonzero => index 1 in the serial-id tables

            virtual s32 SelectEntry(u32 size);   // +0x00
            virtual s32 GetSerialIdMax();           // +0x04
            virtual s32 GetSerialIdMin();           // +0x08
            virtual ~DeliveryManager();      // +0x0c complete, +0x10 deleting
        };
    }
}

#endif // MOMIJIS_NETLIB_DELIVERY_DELIVERYMANAGER_H
