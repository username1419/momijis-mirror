// GameSys::GameEvent::~GameEvent @ 0x0040705c (4-byte retail span,
// 0x0040705c..0x00407060; primary vtable slot 0x00, complete-object variant).
// Destructor of the root event base class. GameEvent has no base and no data
// members, so nothing is torn down and every App/Field/NetEvent subclass
// destructor chains into this address.
//
// Image symbol: _ZN7GameSys9GameEventD1Ev
//
// C++ equivalent: `~GameEvent() {}`.
//
// Lane: asm. The whole span is a bare ARM `bx lr`, an empty body with no frame
// and no vptr store; include/GameSys/GameEvent.h declares this destructor as the
// class's first virtual, so a C++ definition is the key function and would also
// emit the deleting sibling at 0x00407054 and a _ZTVN7GameSys9GameEventE
// reference (vtable 0x0064bbd4 lives in the raw data tail), neither of which has
// a scatter region.
#include <GameSys/GameEvent.h>

extern "C"
{
__asm void _ZN7GameSys9GameEventD1Ev()
{
    bx lr
}
}
