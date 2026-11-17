// Savedata::LiveMatchData::~LiveMatchData @ 0x0045006c (retail span
// 0x0045006c..0x00450070, 4 bytes): the complete destructor, which has nothing
// to tear down and returns at once.
//
// Image symbol: _ZN8Savedata13LiveMatchDataD1Ev
//
// Lane: asm. One C++ destructor definition emits the deleting and the
// non-deleting variants as a group (D0/D1/D2), and retail pins each variant at
// its own address; a `~LiveMatchData() {}` here would emit all three and leave
// two of them without a scatter region.
extern "C"
{
__asm void _ZN8Savedata13LiveMatchDataD1Ev()
{
    bx lr
}
}
