// NetLib::Delivery::DeliveryWirelessSystem::~DeliveryWirelessSystem @ 0x003f4228
// (40-byte retail span, 0x003f4228..0x003f4250; the last word is the 0x0064b878
// vptr).
// Complete-object destructor, vtable slot 0x00: restores the class vptr, releases
// the communicator at +0x10 (func_003f22fc) and tail-calls the DeliverySystem
// destructor.
//
// Image symbol: _ZN6NetLib8Delivery22DeliveryWirelessSystemD1Ev
//
// Lane: asm. A destructor stores the fixed vptr literal 0x0064b878, which C++ can
// only spell as `_ZTV<Class> + 8`; the vtable lives in the raw data tail and a
// C++ destructor definition would also emit the D0 variant and the class vtable
// (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   ~DeliveryWirelessSystem()
//   {
//       m_vptr = (void*)0x0064b878;
//       func_003f22fc(this);
//       DeliverySystem::~DeliverySystem();
//   }
#include <NetLib/Delivery/DeliveryWirelessSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery22DeliveryWirelessSystemD1Ev()
{
    IMPORT _ZN6NetLib8Delivery14DeliverySystemD1Ev
    IMPORT func_003f22fc
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #20]
    str r0, [r4]
    mov r0, r4
    bl func_003f22fc
    mov r0, r4
    pop {r4, lr}
    b _ZN6NetLib8Delivery14DeliverySystemD1Ev
    DCD 0x0064b878
}
}
