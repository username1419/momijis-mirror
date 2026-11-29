#ifndef MOMIJIS_NETLIB_DELIVERY_DELIVERYSYSTEM_H
#define MOMIJIS_NETLIB_DELIVERY_DELIVERYSYSTEM_H

#include <nn/types.h>

// NetLib::Delivery::DeliverySystem (typeinfo 0x00627190, vtable 0x0064b784).
// Root of the NetLib::Delivery hierarchy: the per-transport delivery state
// machine base (DeliveryIRSystem / DeliveryWifiSystem / DeliveryWirelessSystem
// derive from it).
//   +0x00 ~DeliverySystem() complete   0x003f2420  restore vptr, clear +0x04..+0x0c
//   +0x04 ~DeliverySystem() deleting   0x003f23f0  same, then operator delete
//   +0x08 __cxa_pure_virtual                      0x00103e62  pure virtual (__cxa_pure_virtual)
//   +0x0c Stop                      0x003f23c0  no-op
//   +0x10 Abort                      0x003f23c4  no-op
//   +0x14 IsFinished                      0x003f23c8  returns true
// The destructor's vptr literal is 0x0064b78c (= vtable + 8).
namespace NetLib
{
    namespace Delivery
    {
        class DeliverySystem
        {
        public:
            virtual ~DeliverySystem();  // +0x00 complete, +0x04 deleting
            virtual void vfunc_2(void* pArg) = 0;  // +0x08
            virtual void Stop();                // +0x0c no-op
            virtual void Abort();                // +0x10 no-op
            virtual bool IsFinished();                // +0x14 returns true
        };
    }
}

#endif // MOMIJIS_NETLIB_DELIVERY_DELIVERYSYSTEM_H
