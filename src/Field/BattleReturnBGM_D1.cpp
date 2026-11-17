// Field::BattleReturnBGM::~BattleReturnBGM @ 0x003973ac (4-byte retail span,
// 0x003973ac..0x003973b0).
// Vtable slot 0: complete destructor. Nothing in the class needs destroying, so
// the body is only the return to the caller.
//
// Image symbol: _ZN5Field15BattleReturnBGMD1Ev
//
// Lane: asm. `~BattleReturnBGM() {}` also emits the deleting variant and a `_ZTV`
// reference, and this is the class's first declared virtual, so neither has a
// scatter region of its own.
#include <Field/BattleReturnBGM.h>

extern "C"
{
__asm void _ZN5Field15BattleReturnBGMD1Ev()
{
    bx	lr
}
}
