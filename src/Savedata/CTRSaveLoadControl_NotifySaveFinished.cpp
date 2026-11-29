// Savedata::CTRSaveLoadControl::NotifySaveFinished @ 0x00455b60 (88-byte retail span,
// 0x00455b60..0x00455bb8).
//
// Primary vtable slot +0x30: runs the save-finished notification and then closes
// the numbered backup slot. When the close reports a status and leaves a failed
// nn::Result at the backup system's +0x10a3c, the result is escalated to
// nn::err::CTR::ThrowFatalErrAll, which aborts the process.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl8NotifySaveFinishedEv
//
// Lane: semantic. The status test is the release build's inlined GFL_ASSERT: it
// zeroes r0..r3 and leaves a `mov r0, r0` barrier before the result load, and the
// report's second argument is an `adr r1` of the branch word at 0x00455ba8. No
// C++ source form emits either, so the port keeps the report a nested branch and
// passes that address as a constant; the compiled section is zero-padded to the
// span. The same shape, with the same two blockers, is in
// src/Savedata/CTRSaveLoadControl_vfunc_7.cpp.
#include <nn/types.h>

#include <gfl2/fs/FsCtrBackupSystem.h>

#include <Savedata/CTRSaveLoadControl.h>

// 0x004562a0: releases the observer attached at +0x20 through its vtable slots
// +0x18 and +0x28, then re-arms the save manager. Shared with vfunc_9.
extern "C" void func_004562a0(void* pControl);

// 0x00349950: closes the numbered backup slot, stores the CTR result at the
// system's +0x10a3c and returns the save status kind (0 when no slot was open).
extern "C" u32 func_00349950(gfl2::fs::FsCtrBackupSystem* pBackupSystem);

// The err:f reporter at 0x00105b38. Declared with retail's argument types; the
// second argument is the address retail's `adr r1` loads, recorded in the report.
extern "C" void _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj(nn::Result result, u32 reportAddress);

// The branch word inside this function that retail's `adr r1` names.
static const u32 NOTIFY_SAVE_FINISHED_RA = 0x00455ba8;

namespace Savedata
{
void CTRSaveLoadControl::NotifySaveFinished()
{
    func_004562a0(this);

    if (func_00349950(m_pBackup04) == 0)
    {
        return;
    }

    // Retail asserts the close result here; the release build keeps only the
    // zeroed argument setup of the inlined GFL_ASSERT.
    if (m_pBackup04->m_lastResult.Failed())
    {
        _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj(m_pBackup04->m_lastResult, NOTIFY_SAVE_FINISHED_RA);
    }
}
} // namespace Savedata
