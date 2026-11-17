// NetLib::Delivery::DeliveryWifiSystem WifiConnectListener sub-object (+0x14)
// vtable slot 0x0c: identical to vfunc3_1 (publish the result and signal).
//
// Retail span 0x004cca24..0x004cca3c (24 bytes).
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem8vfunc3_3Ev()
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
