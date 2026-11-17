// app::event::ConfigEvent::~ConfigEvent @ 0x00319cdc (retail span 0x00319cdc..0x00319cec, 16
// bytes), deleting destructor, vtable slot 0x1. The class has nothing left to tear down once
// the derived part is gone, so the object goes straight to _ZdlPv.
//
// Image symbol: _ZN3app5event11ConfigEventD0Ev
//
// Embedded asm: the deleting form is a `mov r0, r0` pad followed by a fixed `b _ZdlPv` tail
// call, which armcc will not lay out from a C++ destructor body.

extern "C"
{
// C++: app::event::ConfigEvent::~ConfigEvent() { }   // deleting form, operator delete only
__asm void _ZN3app5event11ConfigEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
