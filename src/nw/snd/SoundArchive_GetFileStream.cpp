// nw::snd::SoundArchive::GetFileStream @ 0x002adb4c (272-byte retail span,
// 0x002adb4c..0x002adc5c).
//
// Resolves a file id through the file reader and returns a stream for it: a
// streamed entry (one with a name) goes through GetFileStreamByPath, an
// in-memory entry through the archive's OpenFileStream virtual (+0x10) at
// size + the archive's file-block offset. The archive's stream-file object
// (+0x08), when present and open, first gets a chance to rewrite the record.
// Returns 0 when the id is unknown or the record is unusable.
//
// Image symbol: _ZN2nw3snd12SoundArchive13GetFileStreamEjPvjffPKcf
//
// Lane: semantic. Retail loads the four stack arguments (f1, f2, pPath, f3)
// into s16/s17/s18/r7 up front and shares a single exit block; the ported body
// lets armcc keep them in the frame, so the same 272-byte section is allocated
// differently.
#include <nw/snd/SoundArchive.h>
#include <nw/snd/internal/SoundArchiveFileReader.h>

namespace
{
// The stream-file object's record-rewrite slot (+0x30) and the archive's
// OpenFileStream slot: dispatched through the vtable word because the ported
// class declarations carry neither parameter list.
typedef void (*StreamFileReadFn)(void*, u32, void*, u32);
typedef void* (*OpenFileStreamFn)(void*, void*, u32, u32, u32);
} // namespace

namespace nw
{
namespace snd
{
    __softfp void* SoundArchive::GetFileStream(u32 fileId, void* pBuf, u32 size, f32 f1, f32 f2, char const* pPath,
                                               f32 f3)
    {
        SoundArchiveFileInfo info;
        info.offset = -1;
        info.size = -1;
        info.pName = 0;

        if (((internal::SoundArchiveFileReader*)m_pFileReader)->GetFileInfo(fileId, &info, 0) == 0)
        {
            return 0;
        }

        u8* pStream = (u8*)m_unk08;
        if (pStream != 0 && pStream[0x4] != 0)
        {
            ((StreamFileReadFn)((void**)(*(void**)pStream))[0xc])(pStream, fileId, &info, 0); // +0x30
        }

        if (info.pName == 0)
        {
            if (info.size == -1 || info.offset == -1)
            {
                return 0;
            }
            return ((OpenFileStreamFn)((void**)(*(void**)this))[4])(this, pBuf, size, info.offset + m_fileBlockOffset,
                                                                    info.size); // vfunc_4, +0x10
        }

        return GetFileStreamByPath(pBuf, size, pPath != 0 ? pPath : info.pName, f1, f2, f3);
    }
} // namespace snd
} // namespace nw
