// nw::snd::internal::SoundArchiveLoader::ReadFileData @ 0x002b8138 (400-byte
// retail span, 0x002b8138..0x002b82c8).
//
// Reads `size` bytes at `offset` of a file into `pDst` under the archive's lock:
// opens the file stream on the 0x200-byte buffer the loader owns at +0x08, seeks
// and reads in `chunkSize` pieces (one read when chunkSize is 0, every read
// length padded to 32 bytes). Returns the byte count, or -1 when the stream
// cannot be opened, the loader is told to stop (+0x20a), or a read fails.
//
// Image symbol: _ZN2nw3snd8internal18SoundArchiveLoader12ReadFileDataEjPvjjj
//
// Lane: semantic. Retail re-loads pSoundArchive and open-codes the
// `lock leave; if (pStream != 0) close` tail at each of its exits, keeping
// `this` in r6 across all of them; the ported body has one tail block and keeps
// a pArchive local, so armcc schedules the same 400-byte section differently.
#include <nw/snd/SoundArchive.h>
#include <nw/snd/internal/SoundArchiveLoader.h>

namespace nw
{
namespace snd
{
    namespace internal
    {
        namespace
        {
            // The nw::snd::internal::FsFileStream virtuals ReadFileData uses.
            // They are dispatched through the vtable word at their slot
            // offset because the ported class declarations do not carry the
            // parameter lists these calls have.
            // Calls vfunc_19: nonzero once the stream is ready to be read from.
            inline u32 StreamIsReady(void* pStream) // +0x4c vfunc_19
            {
                return ((u32(*)(void*))((void**)(*(void**)pStream))[0x13])(pStream);
            }
            // Calls vfunc_3: the stream object's validity flag.
            inline u32 StreamIsValid(void* pStream) // +0x0c vfunc_3
            {
                return ((u32(*)(void*))((void**)(*(void**)pStream))[0x3])(pStream);
            }
            // Calls vfunc_16: moves the read position, `origin` 0 being the file start.
            inline void StreamSeek(void* pStream, u32 offset, u32 origin) // +0x40 vfunc_16
            {
                ((void (*)(void*, u32, u32))((void**)(*(void**)pStream))[0x10])(pStream, offset, origin);
            }
            // Calls vfunc_9: reads `size` bytes and returns the count, negative on failure.
            inline s32 StreamRead(void* pStream, void* pDst, u32 size) // +0x24 vfunc_9
            {
                return ((s32(*)(void*, void*, u32))((void**)(*(void**)pStream))[0x9])(pStream, pDst, size);
            }
            // Calls vfunc_14: releases the stream object.
            inline void StreamClose(void* pStream) // +0x38 vfunc_14
            {
                ((void (*)(void*))((void**)(*(void**)pStream))[0xe])(pStream);
            }
        } // namespace

        s32 SoundArchiveLoader::ReadFileData(u32 fileId, void* pDst, u32 size, u32 offset, u32 chunkSize)
        {
            SoundArchive* pArchive = (SoundArchive*)pSoundArchive;
            pArchive->m_lock.Enter();

            // +0x08 is the loader's own 0x200-byte stream buffer.
            u8* pStream = (u8*)pArchive->GetFileStream(fileId, field_0x8, 0x200, 0.0f, 0.0f, 0, 1.0f);
            s32 result = -1;

            if (pStream != 0 && StreamIsReady(pStream) != 0 && StreamIsValid(pStream) != 0)
            {
                StreamSeek(pStream, offset, 0);
                if (chunkSize == 0)
                {
                    if (StreamRead(pStream, pDst, (size + 0x1f) & ~0x1f) >= 0)
                    {
                        result = (s32)size;
                    }
                }
                else
                {
                    u32 remaining = size;
                    result = (s32)size;
                    while ((s32)remaining > 0)
                    {
                        if (bUnk20a != 0) // the loader is shutting down
                        {
                            result = -1;
                            break;
                        }
                        u32 n = remaining < chunkSize ? remaining : chunkSize;
                        s32 got = StreamRead(pStream, pDst, (n + 0x1f) & ~0x1f);
                        if (got < 0)
                        {
                            result = -1;
                            break;
                        }
                        if ((s32)remaining <= got)
                        {
                            break;
                        }
                        remaining -= got;
                        pDst = (u8*)pDst + got;
                    }
                }
            }

            pArchive->m_lock.Leave();
            if (pStream != 0)
            {
                StreamClose(pStream);
            }
            return result;
        }
    } // namespace internal
} // namespace snd
} // namespace nw
