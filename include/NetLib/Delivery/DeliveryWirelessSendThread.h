#ifndef MOMIJIS_NETLIB_DELIVERY_DELIVERYWIRELESSSENDTHREAD_H
#define MOMIJIS_NETLIB_DELIVERY_DELIVERYWIRELESSSENDTHREAD_H

#include <nn/types.h>

// NetLib::Delivery::DeliveryWirelessSendThread (typeinfo 0x0062720c, vtable
// 0x0064b8a4, __si_class_type_info: gfl2::thread::ThreadInterface @0).
// The send thread of the local-wireless delivery transport; same three slots as
// every gfl2::thread::ThreadInterface implementation:
//   +0x00 ~DeliveryWirelessSendThread() complete 0x003f49f4
//   +0x04 ~DeliveryWirelessSendThread() deleting 0x003f4978
//   +0x08 ThreadMain                               0x003f45c8  thread body
// Layout used by the ported code: +0x04 the shared transport object (its heap at
// +0x10), +0x0c a 0xa4-byte message record, +0xb0 the 0x14000-byte send buffer,
// +0xb4 the send/beacon object, +0xb8 its current length, +0xc0/+0xc4 the
// last-send tick (64-bit) and +0xc8 the owned receiver/queue object.
namespace NetLib
{
    namespace Delivery
    {
        class DeliveryWirelessSendThread  // : public gfl2::thread::ThreadInterface
        {
        public:
            virtual ~DeliveryWirelessSendThread();  // +0x00 complete, +0x04 deleting
            virtual void ThreadMain();                 // +0x08 thread body
        };
    }
}

#endif // MOMIJIS_NETLIB_DELIVERY_DELIVERYWIRELESSSENDTHREAD_H
