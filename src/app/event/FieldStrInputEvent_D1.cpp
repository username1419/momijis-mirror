// app::event::FieldStrInputEvent::~FieldStrInputEvent @ 0x0031a940 (4-byte
// retail span, 0x0031a940..0x0031a944).
//
// Complete-object destructor, primary vtable slot 0. The class adds no member
// that needs teardown, and the vptr is already the class table, so the body is
// only the tail branch into GameSys::GameEvent::~GameEvent at 0x0040705c.
//
// Image symbol: _ZN3app5event18FieldStrInputEventD1Ev
//
// Lane: asm. The destructor is the class's key function, so a C++ definition
// emits _ZTV3app5event18FieldStrInputEventE for a table retail keeps in the raw
// data tail. It also stores its own vptr before chaining to the base, while
// retail's body is only the branch.
//
// C++ equivalent:
//   FieldStrInputEvent::~FieldStrInputEvent()
//   {
//   }

#include <app/event/FieldStrInputEvent.h>

extern "C"
{
__asm void _ZN3app5event18FieldStrInputEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
