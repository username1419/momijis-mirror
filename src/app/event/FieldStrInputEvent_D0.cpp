// app::event::FieldStrInputEvent::~FieldStrInputEvent @ 0x0031a930 (retail span
// 0x0031a930..0x0031a940, 16 bytes).
//
// Deleting destructor (vtable slot 0x04). The event keeps no member that needs
// tearing down, so the slot is operator delete; the frame and the pad in front of
// it carry nothing.
//
// Image symbol: _ZN3app5event18FieldStrInputEventD0Ev
//
// Lane: asm. Retail's 16 bytes are a `push {r4, lr}` frame holding only a
// `mov r0, r0` interworking pad, then a `pop` and a `b _ZdlPv` tail branch; an
// empty C++ destructor body produces neither the frame nor the pad.
//
// C++ equivalent:
//   app::event::FieldStrInputEvent::~FieldStrInputEvent()
//   {
//       operator delete(this);
//   }
#include <app/event/FieldStrInputEvent.h>

extern "C"
{
__asm void _ZN3app5event18FieldStrInputEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
