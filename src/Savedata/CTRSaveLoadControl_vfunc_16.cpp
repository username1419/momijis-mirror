// Savedata::CTRSaveLoadControl::VerifyBackup @ 0x00455c2c (544-byte retail span,
// 0x00455c2c..0x00455e4c; the compiled section is zero-padded to fit).
//
// Save interface slot +0x40, named VerifyBackup in the Ghidra program: verifies
// an existing save. It queries the media state, maps specific media-query
// failures to "already saved" or "empty", then compares the stored mount id and
// slot with the live ones, walks every directory entry through a temporary
// FsCtrBackupFile comparing its stored size, and finally reports a failed slot
// close through nn::err.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl12VerifyBackupEPN4gfl24heap11CtrHeapBaseE
//
// The stub record had no parameters although retail reads the heap in r1; the
// pin now carries the signature retail implements, so the definition is a
// normal member function, the way +0x38 vfunc_14 was repinned.
//
// Lane: semantic. Two failure reports build their link-register argument from
// the program counter (`mov r1, pc` at 0x00455cd0, `adr r1` at 0x00455e20);
// no C++ expression writes the pc into an argument register
// (notes/nn_err_ctr_fatal_error.md). Retail also keeps a `nop` between a test
// and its branch (0x00455d18, 0x00455e00) and the six zeroed argument words of
// the inlined GFL_ASSERT at 0x00455e08. The report addresses below are the
// values those instructions compute; regen emits the zero pad.
#include <new>

#include <nn/types.h>

#include <Savedata/CTRSaveLoadControl.h>
#include <Savedata/CTRSaveLoadControlHelpers.h>

#include <operators.h>

// 0x00168b80: queries the save medium, writing its mounted-volume id, slot id
// and "mounted" flag through the pointers; returns the nn::Result word.
extern "C" u32 func_00168b80(s32* pMountId, s32* pSlotId, u8* pMounted);

// 0x003496b0: takes a numbered backup slot and returns the save status kind
// (0 opens the slot, 3 means it already holds a save).
extern "C" u32 func_003496b0(gfl2::fs::FsCtrBackupSystem* pBackupSystem);

// 0x00349950: closes the numbered backup slot, stores the CTR result at the
// system's +0x10a3c and returns the save status kind.
extern "C" u32 func_00349950(gfl2::fs::FsCtrBackupSystem* pBackupSystem);

// The err:f reporters at 0x00107a18 and 0x00105b38, declared with retail's
// argument types. Each takes the address of the reporting call in its second
// argument, which the constants below spell.
extern "C" void _ZN2nn3err3CTR6detail13ThrowFatalErrENS_6ResultEj(nn::Result result, u32 linkRegister);
extern "C" void _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj(nn::Result result, u32 linkRegister);

namespace
{
// The CTR result word: level 31, summary 21..30, module 10..17, description 0..9.
// Retail masks the module with 0x3fc00, so only its low 8 bits are read.
enum
{
    RESULT_MODULE_SHIFT = 10,
    RESULT_MODULE_MASK = 0x3fc00,
    RESULT_DESCRIPTION_MASK = 0x3ff,

    MEDIA_MODULE_FS = 0x11, // the fs service module id in the CTR result word

    // Description thresholds retail compares against for a failed media query;
    // the upper two are held in the literal pool (0x00455e44, 0x00455e48).
    MEDIA_DESC_SAVED_BEGIN = 340, // 0x154
    MEDIA_DESC_SAVED_END = 360,   // 0x168
    MEDIA_DESC_EMPTY_END = 389,   // 0x185
    MEDIA_DESC_OTHER_BEGIN = 390, // 0x186
    MEDIA_DESC_OTHER_END = 400,   // 0x190

    SAVE_SLOT = 1, // the slot id retail accepts from the media query
};

// The link-register argument each report receives: the address after its call.
const u32 MEDIA_QUERY_RA = 0x00455cd8;
const u32 CLOSE_SLOT_RA = 0x00455e34;

// nn::Result has only a default constructor, so the query's raw reply word is
// bound through its storage, the way the SDK ports build a result.
nn::Result MakeResult(u32 value)
{
    nn::Result result;
    *(u32*)&result = value;
    return result;
}
} // namespace

namespace Savedata
{
// Verifies the save the controller holds against the backup medium: checks the
// media's mount state and slot, then walks every registered directory entry
// through a temporary backup file comparing its stored size. Retail returns
// through a single epilogue, so the checks assign `result` instead of returning.
s32 CTRSaveLoadControl::VerifyBackup(gfl2::heap::CtrHeapBase* pHeap)
{
    s32 mountId;
    s32 slotId;
    u8 mounted;

    s32 result = 2;
    nn::Result media = MakeResult(func_00168b80(&mountId, &slotId, &mounted));

    if (media.Failed())
    {
        u32 value = media.GetValue();
        u32 module = (value & RESULT_MODULE_MASK) >> RESULT_MODULE_SHIFT;
        u32 description = value & RESULT_DESCRIPTION_MASK;

        if (module == MEDIA_MODULE_FS && description >= MEDIA_DESC_SAVED_BEGIN && description < MEDIA_DESC_SAVED_END)
        {
            result = 1;
        }
        else if (module == MEDIA_MODULE_FS && description >= MEDIA_DESC_SAVED_END &&
                 description <= MEDIA_DESC_EMPTY_END)
        {
            // Retail leaves the result at 2 for this range.
        }
        else if (module == MEDIA_MODULE_FS && description >= MEDIA_DESC_OTHER_BEGIN &&
                 description < MEDIA_DESC_OTHER_END)
        {
            // Retail leaves the result at 2 for this range too.
        }
        else
        {
            // Retail re-tests the sign before the report, which is why the call
            // is conditional even though this branch is already a failure.
            if (media.Failed())
            {
                _ZN2nn3err3CTR6detail13ThrowFatalErrENS_6ResultEj(media, MEDIA_QUERY_RA);
            }
        }
    }
    else if (m_capacity0c == mountId && slotId == SAVE_SLOT && mounted != 0)
    {
        s32 status = func_003496b0(m_pBackup04);
        if (status == 0)
        {
            s32 count = m_capacity0c;
            DirectoryEntry* pEntry = m_pDirectory10;
            bool verified = true;
            gfl2::fs::FsCtrBackupFile* pFile = new (pHeap) gfl2::fs::FsCtrBackupFile();

            for (s32 i = 0; i < count; i++, pEntry++)
            {
                if (!pFile->Open(pEntry->name, 0))
                {
                    verified = false;
                    break;
                }
                if (pFile->GetSize() != pEntry->size)
                {
                    verified = false;
                    break;
                }
                pFile->Close();
            }

            if (pFile != NULL)
            {
                delete pFile;
            }

            if (verified)
            {
                result = 0;
            }

            if (func_00349950(m_pBackup04) != 0 && m_pBackup04->m_lastResult.Failed())
            {
                _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj(m_pBackup04->m_lastResult, CLOSE_SLOT_RA);
            }
        }
        else if (status == 3)
        {
            // The slot already holds a save.
            result = 1;
        }
    }

    return result;
}
} // namespace Savedata
