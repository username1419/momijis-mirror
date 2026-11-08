// NetLib::Delivery::DeliveryWifiSystem primary vtable slot 0x0c: clears the
// download object at +0x18.
//
// Retail span 0x003f38f0..0x003f38fc (12 bytes).
#include <NetLib/Delivery/DeliveryWifiSystem.h>

void NetLib::Delivery::DeliveryWifiSystem::vfunc_3()
{
    m_pDownload18 = 0;
}
