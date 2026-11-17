// Savedata::BattleSpotData::~BattleSpotData (deleting) @ 0x00450bd0 (4-byte
// retail span, 0x00450bd0..0x00450bd4).
// Slot +0x04: the class holds nothing but its payload, so the deleting destructor
// is a tail branch to `operator delete`.
//
// Image symbol: _ZN8Savedata14BattleSpotDataD0Ev
//
// Embedded asm: a C++ destructor definition emits the complete destructor D1 next
// to D0 and references _ZTV<BattleSpotData>, which has no scatter region; only
// the four-byte tail branch belongs to this pin. The C++ shape is above the
// signature.
extern "C"
{
// C++ shape: empty destructor body, then `operator delete(this)`.
__asm void _ZN8Savedata14BattleSpotDataD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
