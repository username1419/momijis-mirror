// Field::EventNormalLose::~EventNormalLose @ 0x0039a040 (4-byte retail span,
// 0x0039a040..0x0039a044).
//
// Complete destructor: the event owns no members, so the whole body is a tail
// branch to the GameSys::GameEvent destructor at 0x0040705c. Reached from
// vtable slot 0x0.
//
// Image symbol: _ZN5Field15EventNormalLoseD1Ev
//
// Lane: asm. The destructor is EventNormalLose's key function, so a C++
// definition would emit `_ZTV<EventNormalLose>` into this section, and it would
// carry the D0 variant as well.

#include <Field/EventNormalLose.h>

extern "C"
{
// C++ equivalent: Field::EventNormalLose::~EventNormalLose() {}
__asm void _ZN5Field15EventNormalLoseD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
