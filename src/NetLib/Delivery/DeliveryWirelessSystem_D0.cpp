// NetLib::Delivery::DeliveryWirelessSystem::~DeliveryWirelessSystem @ 0x003f41fc
// (retail span 0x003f41fc..0x003f4228, 44 bytes, plus the 4-byte vptr literal at
// 0x003f4224).
//
// Deleting destructor (primary vtable slot 0x04). It stores the class vptr,
// runs the subclass teardown at 0x003f22fc, destroys the DeliverySystem base
// through its imported complete destructor, and frees the object with operator
// delete.
//
// Image symbol: _ZN6NetLib8Delivery22DeliveryWirelessSystemD0Ev
//
// Lane: asm. Destructor lane: the fixed vptr literal 0x0064b878 is loaded from
// its DCD pool word at 0x003f4224, and the body ends with `pop {r4, lr}; b
// _ZdlPv` after calling the base destructor as an import. A C++ destructor
// definition would emit _ZTV and would call the base destructor by symbol, not
// keep the imported spelling retail links.
//
// C++ equivalent:
//   DeliveryWirelessSystem::~DeliveryWirelessSystem()
//   {
//       func_003f22fc(this);                                  // unproven callee
//       NetLib::Delivery::DeliverySystem::~DeliverySystem();   // base, imported
//   }

#include <NetLib/Delivery/DeliveryWirelessSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery22DeliveryWirelessSystemD0Ev()
{
    IMPORT _ZN6NetLib8Delivery14DeliverySystemD1Ev
    IMPORT _ZdlPv
    IMPORT func_003f22fc
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #24]
    str r0, [r4]
    mov r0, r4
    bl func_003f22fc
    mov r0, r4
    bl _ZN6NetLib8Delivery14DeliverySystemD1Ev
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064b878
}
}
