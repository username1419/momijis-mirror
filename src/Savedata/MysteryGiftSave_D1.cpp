// Savedata::MysteryGiftSave::~MysteryGiftSave @ 0x00453210 (retail span
// 0x00453210..0x00453214, 4 bytes).
// Complete object destructor with no teardown of its own: the body is the bare return.
//
// Image symbol: _ZN8Savedata15MysteryGiftSaveD1Ev
//
// Embedded asm: the body is a single `bx lr`, so there is no logic to port and the 4-byte region
// is kept as an explicit return.

extern "C"
{
// C++: Savedata::MysteryGiftSave::~MysteryGiftSave() { }
__asm void _ZN8Savedata15MysteryGiftSaveD1Ev()
{
    bx lr
}
}
