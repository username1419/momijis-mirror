// app::event::CaptureTutorialEvent::~CaptureTutorialEvent @ 0x0031af0c
// (16-byte retail span, 0x0031af0c..0x0031af1c; vtable slot 0x04, deleting
// variant).
// The event owns nothing that needs releasing, so the deleting destructor is
// operator delete behind an empty frame; retail does not even chain the
// GameSys::GameEvent base, and the slot where that chain would sit holds the
// interworking pad instead.
//
// Image symbol: _ZN3app5event20CaptureTutorialEventD0Ev
//
// C++ equivalent: `~CaptureTutorialEvent() {}` then `operator delete(this)`.
//
// Lane: asm. The frame keeps the `mov r0, r0` interworking pad word (0xe1a00000)
// between the pop and the tail branch, which no source form emits, and the pin is
// the first virtual in include/app/event/CaptureTutorialEvent.h, so a definition
// is the key function and would additionally emit the complete-object sibling and
// the vptr store through a _ZTVN3app5event20CaptureTutorialEventE reference
// (retail's table 0x00647248 sits in the raw data tail, with no scatter region).
#include <app/event/CaptureTutorialEvent.h>

extern "C"
{
__asm void _ZN3app5event20CaptureTutorialEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
