// NetLib::Delivery::DeliveryWirelessBeaconBinder::~DeliveryWirelessBeaconBinder @
// 0x003f4f00 (32-byte retail span, 0x003f4f00..0x003f4f20).
//
// Complete-object destructor: it restores the vptr 0x0064b8c0, clears the word at +0x04 and
// resets the handle at +0x18 to -1. Nothing is released, so the destructor only restores the
// object's own vtable and its "no handle" state.
//
// Image symbol: _ZN6NetLib8Delivery28DeliveryWirelessBeaconBinderD1Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x0064b8c0; a C++ destructor stores a
// `_ZTV` reference instead, and defining it in C++ would also emit the D0 variant of the
// destructor group under the one pin.
//
// C++ equivalent, apart from the literal vptr store:
//   NetLib::Delivery::DeliveryWirelessBeaconBinder::~DeliveryWirelessBeaconBinder()
//   {
//       m_dwUnk04 = 0;
//       m_handle18 = -1;
//   }
#include <NetLib/Delivery/DeliveryWirelessBeaconBinder.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery28DeliveryWirelessBeaconBinderD1Ev()
{
    ldr r2, [pc, #20]
    mov r1, #0
    str r1, [r0, #4]
    mvn r3, #0
    str r2, [r0]
    str r3, [r0, #24]
    bx lr
    DCD 0x0064b8c0
}
}
