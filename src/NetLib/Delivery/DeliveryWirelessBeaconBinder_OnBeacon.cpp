// NetLib::Delivery::DeliveryWirelessBeaconBinder::OnBeacon @ 0x003f4a6c
// (retail span 0x003f4a6c..0x003f4a70, 4 bytes).
// Primary vtable slot +0x00: the binder has no slot-0 work of its own, so the
// entry is the empty virtual every caller inherits.
//
// Image symbol: _ZN6NetLib8Delivery28DeliveryWirelessBeaconBinder8OnBeaconEPv
//
// Lane: asm. The whole 4-byte body is the `mov r0, r0` interworking pad, not a
// return: the slot deliberately points at the padding word in front of the next
// function. An empty C++ body compiles to `bx lr` (0xe12fff1e), so no source form
// produces 0xe1a00000 here.
//
// C++ equivalent:
//   void DeliveryWirelessBeaconBinder::OnBeacon() {}
#include <NetLib/Delivery/DeliveryWirelessBeaconBinder.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery28DeliveryWirelessBeaconBinder8OnBeaconEPv()
{
    mov r0, r0
}
}
