// nw::snd::SoundArchive::ReadType4Info @ 0x004a2104 (88-byte retail span,
// 0x004a2104..0x004a215c).
//
// Reads the type-4 (file) record `itemId` through the file reader (+0x4) and,
// when the archive also holds a stream-file object (+0x8) that is open (+0x4),
// also through that object's virtual at vtable +0x20. The two results are
// OR-ed.
//
// Image symbol: _ZN2nw3snd12SoundArchive13ReadType4InfoEjPv
//
// Lane: semantic. Retail moves (itemId, out) into the call registers before it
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
    u32 SoundArchive::ReadType4Info(u32 itemId, void* out)
    {
        u32 result = internal::GetType4ItemInfo(m_pFileReader, itemId, out);

        StreamSrcHead* pStream = (StreamSrcHead*)m_unk08;
        if (pStream != 0)
        {
            // vtable +0x20 is the stream object's own type-4 lookup.
            typedef u32 (*ReadFn)(void*, u32, void*);
            result |= (pStream->valid != 0) ? ((ReadFn)pStream->vptr[0x8])(pStream, itemId, out) : 0;
        }
        return result;
    }
} // namespace snd
} // namespace nw
