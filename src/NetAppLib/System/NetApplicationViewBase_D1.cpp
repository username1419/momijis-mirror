// NetAppLib::System::NetApplicationViewBase::~NetApplicationViewBase @ 0x0047c608
// (retail span 0x0047c608..0x0047c638, 48 bytes: code plus the 4-byte vtable
// literal).
// Complete-object destructor: republishes the NetApplicationViewBase vptr
// 0x0064e1ec, runs the two member teardowns 0x002eec24 and 0x002ee650 on the same
// object, then tail calls app::ui::UIView::~UIView.
//
// Image symbol: _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
//
// Embedded asm: the vptr store is a fixed pool literal with no relocatable _ZTV
// reference, and the base destructor is the last instruction of the body.
//
// C++ shape: publish the vptr, tear down the two members, run the UIView base
// destructor.

extern "C"
{
__asm void _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT func_002ee650
    IMPORT func_002eec24
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #28]
    str r0, [r4]
    mov r0, r4
    bl func_002eec24
    mov r0, r4
    bl func_002ee650
    mov r0, r4
    pop {r4, lr}
    b _ZN3app2ui6UIViewD1Ev
    DCD 0x0064e1ec
}
}
