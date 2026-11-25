// NetLib::Delivery::DeliveryIRSystem::vfunc_2 @ 0x003f2dd8 (retail span
// 0x003f2dd8..0x003f2df8, 32 bytes).
//
// Entry dispatcher of the infrared delivery state machine (primary vtable slot
// 0x08, the override of DeliverySystem::vfunc_2). When both the source pointer
// at +0x1c and the length at +0x20 are non-zero the body branches to the sender
// block at 0x003f320c; otherwise it does nothing and control falls through past
// the end of the span into the receive side at 0x003f2df8.
//
// Image symbol: _ZN6NetLib8Delivery16DeliveryIRSystem6UpdateEPNS0_20DeliveryRecvListenerE
//
// Lane: asm. The taken arm is a raw branch word (`DCD 0xea000106`) to
// 0x003f320c, which is a block inside the receive-side body and not a function
// entry, and the untaken arm falls out of the span into 0x003f2df8; neither a
// branch to a non-entry address nor a fall-through out of a function has a C++
// spelling.
//
// C++ equivalent:
//   void DeliveryIRSystem::vfunc_2(void* pArg)
//   {
//       if (dwUnk1c != 0 && dwUnk20 != 0)   // +0x1c source, +0x20 length
//       {
//           func_003f320c(pArg);            // sender block, not a function entry
//           return;
//       }
//       // otherwise: falls through into the receive side at 0x003f2df8
//   }

#include <NetLib/Delivery/DeliveryIRSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery16DeliveryIRSystem6UpdateEPNS0_20DeliveryRecvListenerE()
{
    ldr r2, [r0, #28]
    cmp r2, #0
    ldrne r2, [r0, #32]
    cmpne r2, #0
    beq L_003f2df0
    DCD 0xea000106
L_003f2df0
    nop
    mov r0, r0
}
}
