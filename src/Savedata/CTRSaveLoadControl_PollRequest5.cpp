// Savedata::CTRSaveLoadControl::PollRequest5 @ 0x00455898 (44-byte retail span,
// 0x00455898..0x004558c4).
//
// Vtable slot +0x2c: polls control request kind 5 and, once it has finished,
// copies the controller's result byte at +0x1c out through the caller's
// pointer. Returns whether the request finished.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl12PollRequest5EPh
//
// The stub record spelled this slot `...8vfunc_11Ev` although retail reads the
// result pointer in r1; it is repinned to the declaration retail implements,
// the way +0x18 PollRequest3 was.

#include <nn/types.h>

#include <Savedata/CTRSaveLoadControl.h>

// 0x00455bb8: tests whether the control request of the given kind has finished.
extern "C" u32 func_00455bb8(void* pThis, u32 nKind);

namespace Savedata
{
bool CTRSaveLoadControl::PollRequest5(u8* pResultOut)
{
    if (func_00455bb8(this, 5) == 0)
    {
        return false;
    }

    *pResultOut = m_bLastResult;
    return true;
}
} // namespace Savedata
