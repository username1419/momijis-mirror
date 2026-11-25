// NetLib::Delivery::DeliveryWifiSystem primary vtable slot 0x24: same as vfunc_7
// (store the value at +0x44/+0x68 and signal the event at +0x30).
//
// Retail span 0x003f3be0..0x003f3bf4 (20 bytes).
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem7vfunc_9EPjj()
{
    IMPORT _ZN2nn2os10LightEvent6SignalEv
    ldr r1, [r1]
    str r1, [r0, #56]
    str r2, [r0, #92]
    add r0, r0, #48
    b _ZN2nn2os10LightEvent6SignalEv
}
}
