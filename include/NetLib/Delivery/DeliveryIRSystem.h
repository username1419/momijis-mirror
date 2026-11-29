#ifndef MOMIJIS_NETLIB_DELIVERY_DELIVERYIRSYSTEM_H
#define MOMIJIS_NETLIB_DELIVERY_DELIVERYIRSYSTEM_H

#include <nn/types.h>

#include <NetLib/Delivery/DeliverySystem.h>

// NetLib::Delivery::DeliveryIRSystem (typeinfo 0x006271b8, vtable 0x0064b7c0)
// : NetLib::Delivery::DeliverySystem (single base, offset 0).
// Infrared delivery transport: owns a gflnet2::p2p::NetGame at +0x18 and the
// P2P::P2pConnectionManager at +0x54, and runs a 14-state machine in +0x26.
//   +0x00 ~DeliveryIRSystem() complete  0x003f364c  tear down NetGame/P2P + 4 buffers
//   +0x04 ~DeliveryIRSystem() deleting  0x003f35d4  same, then operator delete
//   +0x08 Update(void* p)              0x003f2dd8  entry dispatcher into the state machine
//   +0x0c vfunc_3                       inherited from DeliverySystem
//   +0x10 Abort                       0x003f2dc4  force the state to 11 (abort)
//   +0x14 IsFinished                       0x003f351c  true once the state machine finished
// Layout used by the ported code: +0x08 heap, +0x18 NetGame*, +0x1c/+0x20 the
// transfer source/length (the +0x20 one is read only when +0x1c is set),
// +0x26 state byte, +0x28..+0x34 the four receive buffers, +0x38/+0x3c their
// lengths, +0x48 send offset, +0x4c active buffer index, +0x50 peer net id,
// +0x54 P2pConnectionManager*.
namespace NetLib
{
    namespace Delivery
    {
        class DeliveryIRSystem : public DeliverySystem
        {
        public:
            enum
            {
                kStateAbort = 11,     // Abort forces the state to this
                kStateFinished = 13,  // IsFinished reports this
            };

            virtual ~DeliveryIRSystem();      // +0x00 complete, +0x04 deleting
            virtual void Update(void* pArg);  // +0x08
            virtual void Abort();            // +0x10
            virtual bool IsFinished();            // +0x14

        private:
            u8 m_unk04[0x22];                 // 0x04
            u8 m_state26;                     // 0x26, state machine step
        };
    }
}

#endif // MOMIJIS_NETLIB_DELIVERY_DELIVERYIRSYSTEM_H
