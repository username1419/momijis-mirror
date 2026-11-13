// nw::snd::SoundArchive::ReadSoundDataInfo @ 0x004a23bc (92-byte retail span,
// 0x004a23bc..0x004a2418).
//
// Resolves a sound id to its file entry through the file reader (+0x04) and,
// when the archive's stream-file object (+0x08) is open, lets that object
// override the entry through its virtual at vtable +0x30. Returns the
// file-reader result, or 1 when the stream object handled the id.
//
// Image symbol: _ZN2nw3snd12SoundArchive17ReadSoundDataInfoEjPv
//
// Lane: semantic. Retail moves the id and the record pointer out of r5/r6 into
// r1/r2 before testing the open flag and clearing r3; the ported if-statement
// lets armcc sink those moves into the call path. Same instruction set,
// different scheduling; the section is the full 92-byte span.
#include <nw/snd/SoundArchive.h>
#include <nw/snd/internal/SoundArchiveFileReader.h>

namespace nw
{
namespace snd
{
    u32 SoundArchive::ReadSoundDataInfo(u32 id, void* pInfo)
    {
        u32 result = ((internal::SoundArchiveFileReader*)m_pFileReader)->GetFileInfo(id, pInfo, 0);
        u8* pStream;

        if (result == 0 || (pStream = (u8*)m_unk08) == 0)
        {
            return result;
        }

        // The stream-file object's class is not ported; +0x30 is its sound
        // slot and +0x04 its "open" byte.
        if (pStream[0x4] != 0)
        {
            typedef void (*ReadFn)(void*, u32, void*, u32);
            ((ReadFn)((void**)(*(void**)pStream))[0xc])(pStream, id, pInfo, 0);
        }
        return 1;
    }
} // namespace snd
} // namespace nw
