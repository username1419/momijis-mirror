// NetLib::Delivery::DeliveryWirelessBeaconSplitter::~DeliveryWirelessBeaconSplitter
// @ 0x003f50dc (retail span 0x003f50dc..0x003f5118, 60 bytes, plus the 4-byte
// vptr literal at 0x003f5114).
//
// Deleting destructor (primary vtable slot 0x04). It restores the class vptr,
// zeroes the words at +0x04 and +0x08, releases the split buffer at +0x10 with
// operator delete[] when it is non-NULL, clears that pointer, and then frees the
// object itself with operator delete.
//
// Image symbol: _ZN6NetLib8Delivery30DeliveryWirelessBeaconSplitterD0Ev
//
// Lane: asm. Destructor lane: the body stores the fixed vptr literal 0x0064b8d8
// (its DCD pool word at 0x003f5114) with `stmia r4, {r1, r5}`, which a C++
// destructor cannot write because it would also emit _ZTV; the buffer is freed
// through _ZdaPv and the object through _ZdlPv, and retail keeps both as
// imports of this TU.
//
// C++ equivalent:
//   DeliveryWirelessBeaconSplitter::~DeliveryWirelessBeaconSplitter()
//   {
//       m_unk04 = 0;              // +0x04
//       m_unk08 = 0;              // +0x08
//       delete[] pSplitBuffer;    // +0x10, header types it void*, retail calls _ZdaPv
//       m_pBuffer = NULL;         // +0x10
//   }

#include <NetLib/Delivery/DeliveryWirelessBeaconSplitter.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery30DeliveryWirelessBeaconSplitterD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [pc, #40]
    ldr r0, [r0, #16]
    mov r5, #0
    stmia r4, {r1, r5}
    cmp r0, #0
    str r5, [r4, #8]
    beq L_003f5108
    bl _ZdaPv
    str r5, [r4, #16]
L_003f5108
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064b8d8
}
}
