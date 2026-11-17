// Field::EventBerryPoint::~EventBerryPoint @ 0x00399f0c (4-byte retail span,
// 0x00399f0c..0x00399f10).
//
// Complete destructor: the event owns no members, so the whole body is a tail
// branch to the GameSys::GameEvent destructor at 0x0040705c. Reached from
// vtable slot 0x0.
//
// Image symbol: _ZN5Field15EventBerryPointD1Ev
//
// Lane: asm. The destructor is EventBerryPoint's key function, so a C++
// definition would emit `_ZTV<EventBerryPoint>` into this section, and it would
// carry the D0 variant as well.

#include <Field/EventBerryPoint.h>

extern "C"
{
// C++ equivalent: Field::EventBerryPoint::~EventBerryPoint() {}
__asm void _ZN5Field15EventBerryPointD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
