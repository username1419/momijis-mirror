// Field::BattleReturnBGM::~BattleReturnBGM @ 0x003973a8 (4-byte retail span,
// 0x003973a8..0x003973ac).
//
// Deleting destructor of the battle-return BGM event: releases the object with
// operator delete. Reached from vtable slot 0x4.
//
// Image symbol: _ZN5Field15BattleReturnBGMD0Ev
//
// Lane: asm. The body is a bare tail branch to `_ZdlPv`; armcc emits the D0
// stub only as part of a C++ destructor definition, which also emits D1/D2 and,
// the destructor being the class's key function, `_ZTV<BattleReturnBGM>`.

#include <Field/BattleReturnBGM.h>

extern "C"
{
// C++ equivalent: Field::BattleReturnBGM::~BattleReturnBGM() { delete this; }
__asm void _ZN5Field15BattleReturnBGMD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
