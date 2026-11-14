// The two nw::snd::SoundArchive record lookups that share one TU because their
// bodies have the same shape:
//   ReadFileInfo  @ 0x004a1ffc (88-byte retail span, 0x004a1ffc..0x004a2054)
//     resolves a file id to its file record {offset};
//   ReadGroupInfo @ 0x004a24c8 (88-byte retail span, 0x004a24c8..0x004a2520)
//     resolves a group id to its record {firstId, lastId, entry pointer}.
//
// Both read through the file reader (+0x04) and, when the archive's stream-file
// object (+0x08) exists and its "open" flag byte (+0x04) is set, also through
// that object's virtual at vtable +0x1c (files) / +0x24 (groups). The two
// results are OR-ed.
//
// Image symbols:
//   _ZN2nw3snd12SoundArchive12ReadFileInfoEjPv
//   _ZN2nw3snd12SoundArchive13ReadGroupInfoEjPv
//
// Lane: semantic. Retail moves both record arguments out of r6/r7 into r1/r2
// before testing the open flag; the ported `(cond) ? call : 0` makes armcc
// allocate those moves after the test. Same instruction set, different
// scheduling; each section fills its own 88-byte span.
#include <nw/snd/SoundArchive.h>
#include <nw/snd/internal/SoundArchiveFileReader.h>

namespace
{
typedef u32 (*ReadFn)(void*, u32, void*);
} // namespace

namespace nw
{
namespace snd
{
    // Resolves a file id to its file record, through the reader and, when the
    // stream-file object is open, its file virtual as well.
    u32 SoundArchive::ReadFileInfo(u32 id, void* pInfo)
    {
        u32 result = ((internal::SoundArchiveFileReader*)m_pFileReader)->GetFilePosById(id, (u32*)pInfo);

        // The stream-file object's class is not ported; +0x1c is its file
        // slot and +0x04 its "open" byte.
        u8* pStream = (u8*)m_unk08;
        if (pStream != 0)
        {
            result |= (pStream[0x4] != 0) ? ((ReadFn)((void**)(*(void**)pStream))[0x7])(pStream, id, pInfo) : 0;
        }
        return result;
    }

    // Resolves a group id to its {first id, last id, entry pointer} record, through
    // the reader and, when the stream-file object is open, its group virtual as well.
    u32 SoundArchive::ReadGroupInfo(u32 id, void* pInfo)
    {
        u32 result = ((internal::SoundArchiveFileReader*)m_pFileReader)->GetGroupInfo(id, pInfo);

        // +0x24 is the stream-file object's group slot.
        u8* pStream = (u8*)m_unk08;
        if (pStream != 0)
        {
            result |= (pStream[0x4] != 0) ? ((ReadFn)((void**)(*(void**)pStream))[0x9])(pStream, id, pInfo) : 0;
        }
        return result;
    }
} // namespace snd
} // namespace nw
