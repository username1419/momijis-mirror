// NetLib::Delivery::DeliveryWirelessBeaconBinder @ 0x003f4ee0 (retail span
// 0x003f4ee0..0x003f4f00, 32 bytes).
// Deleting destructor (slot +0x0c) of the beacon binder: it restores the vptr,
// clears the count word at +0x04, sets the handle at +0x18 to -1 and frees the
// object.
//
// Image symbol: _ZN6NetLib8Delivery28DeliveryWirelessBeaconBinderD0Ev
//
// Lane: exact bytes only reachable from asm. A C++ destructor definition emits
// the D0, D1 and D2 variants in one TU (retail pins the deleting one alone) and
// spells the vptr store as `_ZTV<DeliveryWirelessBeaconBinder>` instead of
// retail's literal 0x0064b8c0 (notes/asm_to_cpp.md, "What blocks the rest").
#include <NetLib/Delivery/DeliveryWirelessBeaconBinder.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery28DeliveryWirelessBeaconBinderD0Ev()
{
    IMPORT _ZdlPv
    ldr r2, [pc, #20]
    mov r1, #0
    str r1, [r0, #4]
    mvn r3, #0
    str r2, [r0]
    str r3, [r0, #24]
    b _ZdlPv
    DCD 0x0064b8c0
}
}
