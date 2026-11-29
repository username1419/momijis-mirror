// Savedata::CTRSaveLoadControl::CancelSave @ 0x00456244 (92-byte retail span,
// 0x00456244..0x004562a0).
//
// Primary vtable slot +0x34 (Ghidra's CancelSave): cancels a pending save by
// running the kind-1 request helper, then closes the numbered backup slot. When
// the close reports a status and leaves a failed nn::Result at the backup
// system's +0x10a3c, the result is escalated to
// nn::err::CTR::ThrowFatalErrAll, which aborts the process.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl8CancelSaveEv
//
// Lane: semantic. Retail's epilogue is `mov r0,r4; pop {r4,lr}; mov r0,r0` and
// carries no return instruction at all, so the body falls through into
// func_004562a0 at 0x004562a0 (Ghidra follows that fall-through and folded the
// next function into its decompilation). No C++ function form omits its return,
// and the status test is also the release build's inlined GFL_ASSERT, which
// zeroes r0..r3 and leaves a `mov r0,r0` barrier before the result load. The
// port keeps the report a nested branch and passes the report address as a
// constant; the compiled section is zero-padded to the span.
// src/Savedata/CTRSaveLoadControl_vfunc_12.cpp shares the GFL_ASSERT and `adr`
// blockers.

#include <nn/types.h>

#include <gfl2/fs/FsCtrBackupSystem.h>

#include <Savedata/CTRSaveLoadControl.h>

// 0x004561c4: the request helper. With a nonzero kind it detaches the observer
// at +0x20 through its vtable slot +0x18, then probes the backup slot's media
// state (0x003497d8) and asserts on a failure.
extern "C" void func_004561c4(void* pControl, u32 nKind);

// 0x00349950: closes the numbered backup slot, stores the CTR result at the
// system's +0x10a3c and returns the save status kind (0 when no slot was open).
extern "C" u32 func_00349950(gfl2::fs::FsCtrBackupSystem* pBackupSystem);

// The err:f reporter at 0x00105b38. Declared with retail's argument types; the
// second argument is the address retail's `adr r1` loads, recorded below.
extern "C" void _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj(nn::Result result, u32 reportAddress);

// The branch word inside this function that retail's `adr r1` names.
static const u32 CANCEL_SAVE_RA = 0x00456290;

namespace Savedata
{
CTRSaveLoadControl* CTRSaveLoadControl::CancelSave()
{
    func_004561c4(this, 1);

    if (func_00349950(m_pBackup04) == 0)
    {
        return this;
    }

    // Retail asserts the close result here; the release build keeps only the
    // zeroed argument setup of the inlined GFL_ASSERT.
    if (m_pBackup04->m_lastResult.Failed())
    {
        _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj(m_pBackup04->m_lastResult, CANCEL_SAVE_RA);
    }

    return this;
}
} // namespace Savedata
