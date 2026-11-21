// Savedata::CTRSaveLoadControl::PollRequest3 @ 0x00456334 (44-byte retail span,
// 0x00456334..0x00456360): polls control request kind 3 through the controller's
// request slot and, once it has finished, copies the result byte at +0x1c out
// through the caller's pointer. Returns whether the request finished.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl12PollRequest3EPh (the stub
// record spelled this slot `...7vfunc_6Ev` although retail reads the result
// pointer in r1; repinned to the declaration retail implements).

#include <nn/types.h>

#include <Savedata/CTRSaveLoadControl.h>

// 0x00455bb8: tests whether the control request of the given kind has finished.
// It reads the controller's pending request kind (+0x15) and request object
// (+0x18); the image carries no symbol for it, so the call stays raw.
extern "C" u32 func_00455bb8(void* pThis, u32 nKind);

namespace Savedata
{
bool CTRSaveLoadControl::PollRequest3(u8* pResultOut)
{
    if (func_00455bb8(this, 3) == 0)
    {
        return false;
    }

    *pResultOut = m_bLastResult;
    return true;
}
} // namespace Savedata
