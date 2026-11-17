// Savedata::LiveMatchData::~LiveMatchData (deleting) @ 0x00450068 (retail span
// 0x00450068..0x0045006c, 4 bytes).
//
// Vtable slot +0x04. The 0x10528-byte payload needs no teardown and the vptr store
// was folded away, so the deleting destructor is the `b _ZdlPv` tail call alone.
//
// Image symbol: _ZN8Savedata13LiveMatchDataD0Ev
//
// Lane: asm. The whole body is the compiler's deleting-destructor tail call
// `b _ZdlPv`, with no work in front of it; a C++ `operator delete(this)` inside a
// destructor compiles to `bl` plus a return, and the 4-byte region has no room for
// the vptr store a destructor definition also owns.
//
// C++ equivalent:
//   LiveMatchData::~LiveMatchData()
//   {
//   }
extern "C"
{
__asm void _ZN8Savedata13LiveMatchDataD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
