// Savedata::CTRSaveLoadControl::StartRequest3 @ 0x00456394 (retail span
// 0x00456394..0x004563b4, 32 bytes).
// Primary vtable slot +0x14: enqueues control request (15, 3) carrying the
// caller's two words and reports success.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl13StartRequest3Ejj
//
// PROBE: two real parameters instead of the pinned empty list.

#include <Savedata/CTRSaveLoadControl.h>

extern "C" void func_004556d8(void* pThis, u32 nKind, u32 nSubKind, u32 nArg0, u32 nArg1);

namespace Savedata
{
    bool CTRSaveLoadControl::StartRequest3(u32 nArg0, u32 nArg1)
    {
        func_004556d8(this, 15, 3, nArg0, nArg1);
        return true;
    }
} // namespace Savedata
