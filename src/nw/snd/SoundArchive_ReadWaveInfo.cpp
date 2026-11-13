// nw::snd::SoundArchive::ReadWaveInfo @ 0x004a20ac (88-byte retail span,
// 0x004a20ac..0x004a2104).
//
// The wave record comes from the archive's file reader (+0x4); when the archive
// also holds a stream-file object (+0x8) that is open (+0x4), its lookup at
// vtable +0x18 contributes as well. The two results are OR-ed.
//
// Image symbol: _ZN2nw3snd12SoundArchive12ReadWaveInfoEjPv
//
// Lane: semantic. Retail moves (id, pInfo) into the call registers before it
// tests the open flag; armcc schedules those two moves after the test in every
// source form (same size, same behaviour - the three sibling readers have the
// same mismatch).
#include <nw/snd/SoundArchive.h>
#include <nw/snd/internal/SoundArchiveFileReader.h>

namespace
{
// Head of the stream-file object at SoundArchive+0x8: only its vptr and the
// byte that gates its virtuals are read by the archive readers.
struct StreamSrcHead
{
    void** vptr; // 0x0
    u8 valid;    // 0x4
};
} // namespace

namespace nw
{
namespace snd
{
    u32 SoundArchive::ReadWaveInfo(u32 id, void* pInfo)
    {
        typedef u32 (*ReadWaveFn)(void*, u32, void*);

        u32 result = ((internal::SoundArchiveFileReader*)m_pFileReader)->GetWaveInfo(id, pInfo);
        StreamSrcHead* pStream = (StreamSrcHead*)m_unk08;
        if (pStream != 0)
        {
            // vtable +0x18 is the stream object's own ReadWaveInfo.
            u32 other = (pStream->valid != 0) ? ((ReadWaveFn)pStream->vptr[6])(pStream, id, pInfo) : 0;
            result |= other;
        }
        return result;
    }
} // namespace snd
} // namespace nw
