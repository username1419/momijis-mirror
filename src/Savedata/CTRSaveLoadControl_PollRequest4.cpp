// Savedata::CTRSaveLoadControl::PollRequest4 @ 0x00456360 (52-byte retail span,
// 0x00456360..0x00456394): polls control request kind 4 and, once it has
// finished, runs the completion helper and reports the result byte at +0x1c
// through pResultOut. Returns whether the request finished.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl7PollRequest4EPh (the stub file
// spells it ...Ev even though retail reads the result pointer in r1; repinned
// to match).
#include <nn/types.h>

#include <Savedata/CTRSaveLoadControl.h>

// 0x00455bb8: tests whether the control request of the given kind has finished.
extern "C" u32 func_00455bb8(void* pThis, u32 nKind);

// 0x004562a0: the completion helper of the request that just finished.
extern "C" void func_004562a0(void* pThis);

namespace Savedata
{
    bool CTRSaveLoadControl::PollRequest4(u8* pResultOut)
    {
        if (func_00455bb8(this, 4) == 0)
        {
            return false;
        }

        func_004562a0(this);
        *pResultOut = m_bLastResult;
        return true;
    }
} // namespace Savedata
