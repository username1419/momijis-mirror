// Savedata::CTRSaveLoadControl::PollCommitBackup @ 0x004557a0 (retail span
// 0x004557a0..0x004557d4, 52 bytes).
//
// Vtable slot +0x3c. Polls control request kind 6; once it has finished, runs the
// completion helper and copies the result byte at +0x1c out through the caller's
// pointer. Returns whether the request finished.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl16PollCommitBackupEPh (the stub record
// spelled this slot `...Ev` although retail reads the result pointer in r1; it is
// repinned to the declaration retail implements, the way +0x24 vfunc_9 was).

#include <nn/types.h>

#include <Savedata/CTRSaveLoadControl.h>

// 0x00455bb8: tests whether the control request of the given kind has finished.
// It reads the controller's pending request kind (+0x15) and request object
// (+0x18); the image carries no symbol for it, so the call stays raw.
extern "C" u32 func_00455bb8(void* pThis, u32 nKind);

// 0x004562a0: the completion helper of the request that just finished.
extern "C" void func_004562a0(void* pThis);

namespace Savedata
{
bool CTRSaveLoadControl::PollCommitBackup(u8* pResultOut)
{
    if (func_00455bb8(this, 6) == 0)
    {
        return false;
    }

    func_004562a0(this);
    *pResultOut = m_bLastResult;
    return true;
}
} // namespace Savedata
