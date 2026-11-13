// nw::snd::SoundArchive::ReadBankInfo @ 0x004a2470 (88-byte retail span,
// 0x004a2470..0x004a24c8).
//
// Bank record lookup ({id, ?, byte, bool}) through the file reader (+0x04),
// OR-ed with the archive's stream-file object's (+0x08) virtual at vtable +0x48
// when that object's "open" flag byte (+0x04) is set.
//
// Image symbol: _ZN2nw3snd12SoundArchive12ReadBankInfoEjPv
//
// Lane: semantic. Retail moves both record arguments out of r6/r7 into r1/r2
// before testing the open flag; the ported `(cond) ? call : 0` makes armcc
// allocate those moves after the test. Same instruction set, different
// scheduling; the section is the full 88-byte span either way.
#include <nw/snd/SoundArchive.h>
#include <nw/snd/internal/SoundArchiveFile.h>

namespace nw
{
namespace snd
{
    u32 SoundArchive::ReadBankInfo(u32 id, void* pInfo)
    {
        u32 result = ((internal::SoundArchiveFileReader*)m_pFileReader)->GetBankInfo(id, pInfo);

        // The stream-file object's class is not ported; +0x48 is its bank
        // slot and +0x04 its "open" byte.
        u8* pStream = (u8*)m_unk08;
        if (pStream != 0)
        {
            typedef u32 (*ReadFn)(void*, u32, void*);
            result |= (pStream[0x4] != 0) ? ((ReadFn)((void**)(*(void**)pStream))[0x12])(pStream, id, pInfo) : 0;
        }
        return result;
    }
} // namespace snd
} // namespace nw
