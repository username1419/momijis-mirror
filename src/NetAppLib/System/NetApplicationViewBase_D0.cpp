// NetAppLib::System::NetApplicationViewBase deleting destructor @ 0x0047c5d0
// (retail span 0x0047c5d0..0x0047c604, 52 bytes).
// Republished the vptr, releases the view state through func_002eec24 and
// func_002ee650, runs app::ui::UIView's complete-object destructor, then tail
// calls operator delete. Runs when the application view is destroyed through its
// vtable slot +0x04.
//
// Image symbol: _ZN9NetAppLib6System22NetApplicationViewBaseD0Ev
//
// Lane: asm, destructor pair. A C++ `~NetApplicationViewBase() { delete this; }`
// emits both D0 and D1 from the one definition and stores a relocatable
// _ZTV reference, while retail pins D0 alone with the fixed vptr literal
// 0x0064e1ec and a tail call to _ZdlPv.
//
// C++ equivalent:
//   ~NetApplicationViewBase() { delete this; }   // vptr 0x0064e1ec
extern "C"
{
__asm void _ZN9NetAppLib6System22NetApplicationViewBaseD0Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZdlPv
    IMPORT func_002ee650
    IMPORT func_002eec24
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #32]
    str r0, [r4]
    mov r0, r4
    bl func_002eec24
    mov r0, r4
    bl func_002ee650
    mov r0, r4
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064e1ec
}
}
