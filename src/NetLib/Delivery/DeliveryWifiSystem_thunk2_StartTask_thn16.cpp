// NetLib::Delivery::DeliveryWifiSystem::StartTask_thn16 (BossEventListener thunk at +0x10) @
// 0x003f3978 (8-byte retail span, 0x003f3978..0x003f3980).
//
// Non-virtual thunk onto the primary StartTask_thn16 (0x003f3980) for the BossEventListener
// sub-object at +0x10: it subtracts 0x10 from `this`, then falls through into the primary
// body with no other work.
//
// Image symbol: _ZThn16_N6NetLib8Delivery18DeliveryWifiSystem9StartTaskEjPvj
//
// Lane: asm. The body is the pointer adjustment followed by interworking `mov r0, r0`
// padding and a fall-through; neither instruction comes from a source statement, and a
// C++ definition of the primary slot would emit it at the primary address.
//
// C++ equivalent:
//   void NetLib::Delivery::DeliveryWifiSystem::StartTask_thn16()  // this -= 0x10, primary body
#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZThn16_N6NetLib8Delivery18DeliveryWifiSystem9StartTaskEjPvj()
{
    sub r0, r0, #16
    mov r0, r0
}
}
