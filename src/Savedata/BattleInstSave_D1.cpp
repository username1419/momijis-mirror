// Savedata::BattleInstSave::~BattleInstSave @ 0x00450b0c (4-byte retail span,
// 0x00450b0c..0x00450b10).
//
// Complete destructor: the class holds no inline payload and the base slots are
// not chained, so the body is a bare return.
//
// Image symbol: _ZN8Savedata14BattleInstSaveD1Ev
//
// Lane: asm. The destructor is the first virtual declared in the class, so it is
// the key function and a C++ definition would emit _ZTVBattleInstSave; only the D1
// group is pinned here, while C++ also emits the D0 group from the same spelling.
//
// C++ equivalent:
//   BattleInstSave::~BattleInstSave() {}
extern "C"
{
__asm void _ZN8Savedata14BattleInstSaveD1Ev()
{
    bx lr
}
}
