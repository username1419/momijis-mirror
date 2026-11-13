// nw::snd::SoundArchive::ReadSoundInfo @ 0x004a2364 (88-byte retail span,
// 0x004a2364..0x004a23bc).
//
// Looks the sound record {fileId, size/flags, streamed byte} of `id` up in the
// archive's file reader (+0x4) and, when the archive also holds a stream-file
// object (+0x8) that is open (its +0x4 byte is set), OR-s in that object's own
// lookup through its virtual at vtable +0x2c. The OR of the two is returned.
//
// Image symbol: _ZN2nw3snd12SoundArchive13ReadSoundInfoEjPv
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
    u32 SoundArchive::ReadSoundInfo(u32 id, void* pInfo)
    {
        u32 result = ((internal::SoundArchiveFileReader*)m_pFileReader)->GetSoundInfo(id, pInfo);

        StreamSrcHead* pStream = (StreamSrcHead*)m_unk08;
        if (pStream != 0)
        {
            // vtable +0x2c is the stream object's own ReadSoundInfo.
            typedef u32 (*ReadFn)(void*, u32, void*);
            result |= (pStream->valid != 0) ? ((ReadFn)pStream->vptr[0xb])(pStream, id, pInfo) : 0;
        }
        return result;
    }
} // namespace snd
} // namespace nw
