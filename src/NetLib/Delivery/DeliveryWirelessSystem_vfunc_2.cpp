// NetLib::Delivery::DeliveryWirelessSystem @ 0x003f41a4 (44-byte retail span,
// 0x003f41a4..0x003f41d0).
// Update of the local-wireless delivery transport: it pumps the communicator at
// +0x10 and then, if the transport is still alive, hands the session object at
// +0x18 to its own update which does the actual receive work.
//
// Image symbol: _ZN6NetLib8Delivery22DeliveryWirelessSystem7vfunc_2Ev
#include <NetLib/Delivery/DeliveryWirelessSystem.h>

// Pump the communicator and update the session object. Both are image symbols
// only; the session update takes the object as its single argument (retail
// leaves r1 alone, so it declares no second parameter).
extern "C" void func_003f4bbc(void*);
extern "C" void func_0041acbc(void*);

void NetLib::Delivery::DeliveryWirelessSystem::vfunc_2()
{
    if (m_pComm10 != NULL)
    {
        func_003f4bbc(m_pComm10);
    }

    if (m_pSession18 == NULL)
    {
        return;
    }

    func_0041acbc(m_pSession18);
}
