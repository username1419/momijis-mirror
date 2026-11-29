#ifndef MOMIJIS_NETLIB_DELIVERY_DELIVERYWIRELESSRECVTHREAD_H
#define MOMIJIS_NETLIB_DELIVERY_DELIVERYWIRELESSRECVTHREAD_H

#include <nn/types.h>

// NetLib::Delivery::DeliveryWirelessRecvThread (typeinfo 0x00627200, vtable
// 0x0064b890, __si_class_type_info: gfl2::thread::ThreadInterface @0).
// The receive thread of the local-wireless delivery transport. ThreadInterface
// only declares the destructor pair and the thread body, so this class has the
// same three slots as every other thread:
//   +0x00 ~DeliveryWirelessRecvThread() complete 0x003f453c
//   +0x04 ~DeliveryWirelessRecvThread() deleting 0x003f44b0
//   +0x08 ThreadMain                                0x003f4250  thread body
// Layout used by the ported code: +0x04 the shared transport object (its heap at
// +0x10), +0xd4 the 0x4000-byte receive buffer, +0xd8 the 0x14000-byte transfer
// buffer, +0xdc the nn::os sync object and +0xe0 the owned sender/queue object.
namespace NetLib
{
    namespace Delivery
    {
        class DeliveryWirelessRecvThread  // : public gfl2::thread::ThreadInterface
        {
        public:
            virtual ~DeliveryWirelessRecvThread();  // +0x00 complete, +0x04 deleting
            virtual void ThreadMain();                 // +0x08 thread body
        };
    }
}

#endif // MOMIJIS_NETLIB_DELIVERY_DELIVERYWIRELESSRECVTHREAD_H
