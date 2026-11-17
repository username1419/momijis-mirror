// Savedata::BattleInstSave::~BattleInstSave @ 0x00450b08 (retail span
// 0x00450b08..0x00450b0c, 4 bytes): the deleting destructor. It has nothing to
// tear down and simply hands the block to `operator delete`.
//
// Image symbol: _ZN8Savedata14BattleInstSaveD0Ev
//
// Lane: asm. One C++ destructor definition emits the deleting and the
// non-deleting variants as a group (D0/D1/D2), and retail pins each variant at
// its own address, so only the hand-written `b _ZdlPv` fills this region.
extern "C"
{
__asm void _ZN8Savedata14BattleInstSaveD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
