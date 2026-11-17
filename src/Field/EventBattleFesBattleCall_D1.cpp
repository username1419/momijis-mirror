// Field::EventBattleFesBattleCall::~EventBattleFesBattleCall @ 0x003a20dc
// (retail span 0x003a20dc..0x003a20ec, 16 bytes, ending in a literal pool), vtable slot 0x0.
// Complete-object destructor: stores the class vptr literal and tail-calls
// GameSys::GameEvent::~GameEvent.
//
// Image symbol: _ZN5Field24EventBattleFesBattleCallD1Ev
//
// Embedded asm: the vptr store is a fixed literal-pool word (0x0064a094) with no relocatable `_ZTV`,
// and the base destructor follows as a bare `b` after it.

#include <Field/EventBattleFesBattleCall.h>

extern "C"
{
// C++: Field::EventBattleFesBattleCall::~EventBattleFesBattleCall() { }
__asm void _ZN5Field24EventBattleFesBattleCallD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr	r1, [pc, #4]
    str	r1, [r0]
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x0064a094
}
}
