// nw::snd::SoundArchive::ReadArchiveCounts @ 0x004a2520 (80-byte retail span,
// 0x004a2520..0x004a2570).
//
// Fills `out` with the archive counts (see SoundArchiveFileReader::
// GetArchiveCounts) and, when the archive's stream-file object (+0x08) exists
// and its "open" flag byte (+0x04) is set, lets that object's virtual at vtable
// +0x34 complete them. The two results are OR-ed.
//
// Image symbol: _ZN2nw3snd12SoundArchive17ReadArchiveCountsEPv
//
// Lane: semantic. Retail moves `out` from r6 to r1 before testing the open
// flag; the ported `(cond) ? call : 0` makes armcc emit that move after the
// test and reuse r1 for the flag load. Same instruction set, different
// scheduling; the section is the full 80-byte span either way.
#include <nw/snd/SoundArchive.h>
#include <nw/snd/internal/SoundArchiveFile.h>

namespace nw
{
namespace snd
{
    u32 SoundArchive::ReadArchiveCounts(void* out)
    {
        u32 result = ((internal::SoundArchiveFileReader*)m_pFileReader)->GetArchiveCounts(out);

        // The stream-file object's class is not ported; +0x34 is its
        // counts slot and +0x04 its "open" byte.
        u8* pStream = (u8*)m_unk08;
        if (pStream != 0)
        {
            typedef u32 (*ReadFn)(void*, void*);
            result |= (pStream[0x4] != 0) ? ((ReadFn)((void**)(*(void**)pStream))[0xd])(pStream, out) : 0;
        }
        return result;
    }
} // namespace snd
} // namespace nw
