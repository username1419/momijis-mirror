// NetLib::Delivery::DeliveryWifiSystem::vfunc3_0 @ 0x004cca1c (8-byte retail
// span, 0x004cca1c..0x004cca24).
// WifiConnectListener sub-object (+0x14) vtable slot 0x00: signals the LightEvent
// the listener holds at its own +0x14, which is the primary object's +0x28
// event, waking the delivery thread.
//
// Image symbol: _ZN6NetLib8Delivery18DeliveryWifiSystem8vfunc3_0Ev
//
// Lane: asm. The incoming `this` is the +0x14 listener sub-object, so the event
// sits at +0x14 of `this`; the same member of DeliveryWifiSystem addresses it at
// +0x28 off the primary object, and the `_ZThn20_` thunk armcc would emit for
// the slot is not the pinned spelling.
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem8vfunc3_0Ev()
{
    IMPORT _ZN2nn2os10LightEvent6SignalEv
    add r0, r0, #20
    b _ZN2nn2os10LightEvent6SignalEv
}
}
