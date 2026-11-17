// NetAppLib::System::ApplicationSystemBase::Suspend @ 0x0047c1f4
// (52-byte retail span, 0x0047c1f4..0x0047c228, no literal pool).
// Slot +0x20: suspends the application. It raises the suspended byte at +0x48 and,
// when a frame procedure is attached at +0x38, notifies it through its vtable slot
// +0x1c and sets the byte at +0x24 of the object held at +0x3c. ApplicationSystemBase
// ::Resume at 0x0047bbbc is the mirror image (slot +0x20, both bytes cleared).
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv
//
// Lane: asm. The frame procedure at +0x38 is only ever a forward declaration
// (`class CellSuper;` in the header; applib::frame::CellSuper has no declaration
// anywhere in the tree), so the +0x1c dispatch would have to rebuild the vtable
// read by hand; the flag stores and the +0x3c byte are otherwise plain C++.
//
// C++ equivalent:
//   void Suspend()                                   // slot 0x20
//   {
//       m_bSuspended = 1;                            // +0x48
//       if (m_pFrameProc != NULL)
//       {
//           m_pFrameProc->vfunc_7();                 // its vtable slot +0x1c
//           *(u8*)((u8*)m_pUnk3c + 0x24) = 1;
//       }
//   }
#include <NetAppLib/System/ApplicationSystemBase.h>

extern "C"
{
__asm void _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #56]
    mov r5, #1
    strb r5, [r4, #72]
    cmp r0, #0
    beq |L0047c224|
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    ldr r0, [r4, #60]
    strb r5, [r0, #36]
|L0047c224|
    pop {r4, r5, r6, pc}
}
}
