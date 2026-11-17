// Field::EventBattleInstBattleCall::~EventBattleInstBattleCall @ 0x003a2bb0 (retail span
// 0x003a2bb0..0x003a2bc0, 16 bytes, plus the 4-byte literal pool at 0x003a2bbc).
//
// Complete-object destructor: stores the class vptr 0x0064a0dc and then tail-branches to the
// GameSys::GameEvent destructor. The class owns nothing else, so no member teardown is emitted.
//
// Image symbol: _ZN5Field25EventBattleInstBattleCallD1Ev
//
// Lane: asm. Key function plus the fixed vptr literal 0x0064a0dc, so a C++ definition would emit
// `_ZTV25EventBattleInstBattleCall` while retail keeps the table in its raw data tail.
//
// C++ equivalent:
//   ~EventBattleInstBattleCall() {} // stores vptr 0x0064a0dc, then GameSys::GameEvent::~GameEvent

#include <Field/EventBattleInstBattleCall.h>

extern "C"
{
__asm void _ZN5Field25EventBattleInstBattleCallD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr	r1, [pc, #4]
    str	r1, [r0]
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x0064a0dc
}
}
