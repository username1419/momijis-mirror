// Savedata::CTRSaveLoadControl::CommitBackup @ 0x004555a8 (236-byte retail span,
// 0x004555a8..0x00455694).
//
// Primary vtable slot +0x1c: writes one save container into the CTR backup
// medium. It opens the backup slot, copies the container's entries into a
// temporary backup file, closes the slot and reports the copy result at +0x1c.
// The open and close steps are checked: a failed call whose stored result is a
// failed nn::Result raises err:f, which aborts the process.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl12CommitBackupEPN4gfl24heap11CtrHeapBaseEPv
//
// The stub record spelled this slot `...7vfunc_7Ev` (no parameters) although
// retail reads the heap in r1 and the container in r2; it is repinned to the
// declaration retail implements, the way +0x18 PollRequest3 was. The recovered
// types are in Savedata/CTRSaveLoadControlHelpers.h (the backup file and its
// error byte) and gfl2/fs/FsCtrBackupSystem.h (+0x3c, the result word).
//
// Lane: semantic. Both checks are the release build's inlined GFLassert: it
// sets r0..r3 to zero and leaves a `mov r0, r0` barrier, but arms only the
// error report (`blne`), which no C++ source form produces, so this port keeps
// the report a nested branch and drops the six dead words. Retail also keeps
// m_pBackup04 in r4 for the whole body where armcc reuses r5, and its report
// passes r2 = `movs r2, r0, lsr #31` rather than the result word. The rest of
// the section is retail's own; check reports the 32-byte zero pad.
#include <Savedata/CTRSaveLoadControlHelpers.h>
#include <new>

#include <Savedata/CTRSaveLoadControl.h>

namespace gfl2
{
namespace heap
{
    class CtrHeapBase; // placement new's second argument, 0x00105500
}
} // namespace gfl2

// The err:f reporter retail branches to from both checks. Declared here with
// retail's argument types (0x00105b38) because nn::err::CTR::ThrowFatalErrAll
// takes nn::Result, which makes the call emit an extra `and`/`cmp` shape.
extern "C" void _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj(nn::Result result, u32 linkRegister);

// 0x003496b0: takes a numbered backup slot, stores the CTR result at the
// system's +0x10a38 and returns the save status kind (0 when the slot opened).
extern "C" u32 func_003496b0(gfl2::fs::FsCtrBackupSystem* pBackupSystem);

// 0x00455ee4: writes the container's entries into the file and returns that
// file's error byte (+0x26).
extern "C" u8 func_00455ee4(Savedata::CTRSaveLoadControl* pControl, gfl2::fs::FsCtrBackupFile* pFile, void* pContainer,
                            gfl2::heap::CtrHeapBase* pHeap);

// 0x00349950: closes the numbered slot and returns the save status kind; it
// clears the system's +0x10a40 "slot open" byte on success.
extern "C" u32 func_00349950(gfl2::fs::FsCtrBackupSystem* pBackupSystem);

// The address of the call word each check reports, i.e. retail's `adr r1`.
static const u32 COMMIT_BACKUP_OPEN_RA = 0x004555f4;
static const u32 COMMIT_BACKUP_CLOSE_RA = 0x00455688;

namespace Savedata
{
void CTRSaveLoadControl::CommitBackup(gfl2::heap::CtrHeapBase* pHeap, void* pContainer)
{
    gfl2::fs::FsCtrBackupSystem* pBackupSystem = m_pBackup04;
    if (func_003496b0(pBackupSystem))
    {
        if (pBackupSystem->m_lastResult.GetValue() >> 31)
        {
            _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj(pBackupSystem->m_lastResult, COMMIT_BACKUP_OPEN_RA);
        }
    }

    gfl2::fs::FsCtrBackupFile* pFile = new (pHeap) gfl2::fs::FsCtrBackupFile();
    m_bLastResult = func_00455ee4(this, pFile, pContainer, pHeap);
    if (pFile != NULL)
    {
        delete pFile;
    }

    if (func_00349950(pBackupSystem))
    {
        if (pBackupSystem->m_lastResult.GetValue() >> 31)
        {
            _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj(pBackupSystem->m_lastResult, COMMIT_BACKUP_CLOSE_RA);
        }
    }
}
} // namespace Savedata
