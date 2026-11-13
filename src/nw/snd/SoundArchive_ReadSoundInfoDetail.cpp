// nw::snd::SoundArchive::ReadSoundInfoDetail @ 0x004a2418 (88-byte retail span,
// 0x004a2418..0x004a2470).
//
// Multi-wave variant of ReadSoundInfo: the record (wave count plus four wave
// ids) comes from the archive's file reader (+0x4), OR-ed with the stream-file
// object's own lookup at vtable +0x3c when that object (+0x8) is open (+0x4).
//
// Image symbol: _ZN2nw3snd12SoundArchive19ReadSoundInfoDetailEjPv
//
// Lane: semantic. Retail moves (id, pInfo) into the call registers before it
// tests the open flag; armcc schedules those two moves after the test in every
// source form, at the same size and behaviour (ReadWaveInfo has the same
// mismatch, 0x004a20ac).
#include <nw/snd/SoundArchive.h>
#include <nw/snd/internal/SoundArchiveFile.h>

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
    u32 SoundArchive::ReadSoundInfoDetail(u32 id, void* pInfo)
    {
        u32 result = ((internal::SoundArchiveFileReader*)m_pFileReader)->GetSoundInfoDetail(id, pInfo);

        StreamSrcHead* pStream = (StreamSrcHead*)m_unk08;
        if (pStream != 0)
        {
            // vtable +0x3c is the stream object's own ReadSoundInfoDetail.
            typedef u32 (*ReadFn)(void*, u32, void*);
            result |= (pStream->valid != 0) ? ((ReadFn)pStream->vptr[0xf])(pStream, id, pInfo) : 0;
        }
        return result;
    }
} // namespace snd
} // namespace nw
