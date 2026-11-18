// Savedata::BattleFesSave::GetSize @ 0x0044eb04 (8-byte retail span,
// 0x0044eb04..0x0044eb0c).
//
// Save interface slot +0x0c: answers the Battle Fes payload size, kPayloadSize
// (0x39c). Ghidra's function is this getter alone; the two armcc
// array-element thunks that follow it in the image (0x0044eb0c and 0x0044eb20)
// are functions of their own and stay raw stubs.
//
// Image symbol: _ZN8Savedata13BattleFesSave7GetSizeEv
#include <Savedata/BattleFesSave.h>

u32 Savedata::BattleFesSave::GetSize()
{
    return kPayloadSize;
}
