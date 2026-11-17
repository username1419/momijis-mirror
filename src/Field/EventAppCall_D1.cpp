// Field::EventAppCall::~EventAppCall @ 0x00391984 (retail span
// 0x00391984..0x00391994, 16 bytes, 4 of them the vptr literal).
// Complete-object destructor (vtable slot 0x0): installs its own vptr and
// tail-calls the GameSys::GameEvent destructor (0x0040705c).
//
// Image symbol: _ZN5Field12EventAppCallD1Ev
//
// Lane: asm. Destructor lane: the vptr is the fixed literal 0x00649c88 from the
// pool word at 0x00391990 and the base teardown is a tail branch, neither of
// which a C++ definition produces (it references _ZTV and emits the D0
// sibling); same measured shape as
// src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp.
//
// C++ equivalent:
//   Field::EventAppCall::~EventAppCall() {}   // the base GameEvent teardown follows

#include <Field/EventAppCall.h>

extern "C"
{
__asm void _ZN5Field12EventAppCallD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr	r1, [pc, #4]
    str	r1, [r0]
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00649c88
}
}
