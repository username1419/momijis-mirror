// NetLib::Delivery::DeliveryWifiSystem::SignalRequest @ 0x003f3bd8 (retail span
// 0x003f3bd8..0x003f3be0, 8 bytes).
// Primary vtable slot +0x18: wakes the thread blocked on the delivery
// completion event at +0x28.
//
// Image symbol: _ZN6NetLib8Delivery18DeliveryWifiSystem7SignalRequestEv
//
// nn::os::LightEvent is declared in nn/os.h, but the header models the member as
// an eight-byte word pair, so the callee is called through its image symbol with
// that word as the object pointer.
//
// C++ equivalent:
//   void DeliveryWifiSystem::SignalRequest()
//   {
//       m_event28.Signal();   // +0x28 nn::os::LightEvent
//   }

#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C" void _ZN2nn2os10LightEvent6SignalEv(void* pEvent);

void NetLib::Delivery::DeliveryWifiSystem::SignalRequest()
{
    _ZN2nn2os10LightEvent6SignalEv(m_event28);
}
