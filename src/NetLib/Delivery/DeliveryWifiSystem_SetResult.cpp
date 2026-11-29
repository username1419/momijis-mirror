// NetLib::Delivery::DeliveryWifiSystem primary vtable slot 0x1c: store the value
// and signal the event at +0x30.
// C++ equivalent:
//   void DeliveryWifiSystem::SetResult(u32* pValue, u32 v)
//   { m_val44 = *pValue; m_val68 = v; m_event30.Signal(); }
//
// Retail span 0x003f3acc..0x003f3ae0 (20 bytes).
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem9SetResultEPjj()
{
    IMPORT _ZN2nn2os10LightEvent6SignalEv
    ldr r1, [r1]
    str r1, [r0, #56]
    str r2, [r0, #92]
    add r0, r0, #48
    b _ZN2nn2os10LightEvent6SignalEv
}
}
