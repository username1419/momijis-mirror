// NetLib::Delivery::DeliveryIRSystem vtable slot 0x10: force the state byte at
// +0x26 to 11 (abort) if it has not reached it yet.
//
// Retail span 0x003f2dc4..0x003f2dd8 (20 bytes).

#include <NetLib/Delivery/DeliveryIRSystem.h>

void NetLib::Delivery::DeliveryIRSystem::vfunc_4()
{
    u8 state = m_state26;

    if (state < kStateAbort)
        m_state26 = kStateAbort;
}
