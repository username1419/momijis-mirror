// NetLib::Delivery::DeliveryWifiSystem WifiConnectListener sub-object (+0x14)
// vtable slot 0x04: publish the connection result (+0x38/+0x5c) and signal the
// event at +0x30.
// C++ equivalent:
//   void DeliveryWifiSystem::vfunc3_1(u32* pResult, u32 code)
//   { m_connResult38 = *pResult; m_connCode5c = code; m_event30.Signal(); }
//
// Retail span 0x004cca04..0x004cca1c (24 bytes).
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem8vfunc3_1Ev()
{
    IMPORT _ZN2nn2os10LightEvent6SignalEv
    ldr r1, [r1]
    sub r0, r0, #20
    str r1, [r0, #56]
    str r2, [r0, #92]
    add r0, r0, #48
    b _ZN2nn2os10LightEvent6SignalEv
}
}
