// NetLib::Delivery::DeliveryIRSystem vtable slot 0x14: report whether the state
// machine reached state 13.
//
// Retail span 0x003f351c..0x003f3530 (20 bytes).

#include <NetLib/Delivery/DeliveryIRSystem.h>

bool NetLib::Delivery::DeliveryIRSystem::IsFinished()
{
    return m_state26 == kStateFinished;
}
