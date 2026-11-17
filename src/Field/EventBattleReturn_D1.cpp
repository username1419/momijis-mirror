// Field::EventBattleReturn::~EventBattleReturn @ 0x0039c100
// (retail span 0x0039c100..0x0039c104, 4 bytes).
// Non-deleting destructor: the class has no members of its own, so it tail-calls
// the GameSys::GameEvent destructor.
//
// Image symbol: _ZN5Field17EventBattleReturnD1Ev
//
// Lane: non-deleting destructor (D1). A C++ `~EventBattleReturn()` emits the
// whole D0/D1/D2 group from one body and only this 4-byte section is placed, so
// the slot stays written out rather than converted.

#include <Field/EventBattleReturn.h>

extern "C"
{
__asm void _ZN5Field17EventBattleReturnD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
