// nw::snd::internal::SoundArchiveLoader::LoadFileById @ 0x002b8010 (284-byte
// retail span, 0x002b8010..0x002b812c).
//
// Loads a whole file into memory: returns the cached pointer when GetFileData
// (+0x10) already has it, otherwise reads its record, allocates `size` bytes
// through the caller's allocator, range-checks the block against the heap
// window, ReadFileData's it, flushes the data cache and registers it through
// SetFileData (+0x8). Returns 0 on any failure.
//
// Image symbol: _ZN2nw3snd8internal18SoundArchiveLoader12LoadFileByIdEjPvjj
//
// Lane: semantic. Retail keeps six values in callee-saved registers across the
// allocator and file calls and shares one exit block, so armcc lays the ported
// body out differently (same 284 bytes; the prologue and branch scheduling
// differ).
#include <gfl2/heap/MemoryRegionDescriptor.h>
#include <nw/snd/SoundArchive.h>
#include <nw/snd/internal/SoundArchiveLoader.h>

namespace nn
{
namespace snd
{
    namespace CTR
    {
        // 0x001756c8: flush the data cache over [p, p + size).
        void FlushDataCache(u32 p, u32 size);
    } // namespace CTR
} // namespace snd
} // namespace nn

namespace nw
{
namespace snd
{
    namespace internal
    {
        void* SoundArchiveLoader::LoadFileById(u32 fileId, void* pAllocator, u32 chunkSize, u32 checkRange)
        {
            // Already loaded?
            void* pData = GetFileData(fileId);
            if (pData != 0)
            {
                return pData;
            }

            SoundArchiveFileInfo info;
            info.size = -1;
            info.offset = -1;
            info.pName = 0;
            if (((SoundArchive*)pSoundArchive)->ReadSoundDataInfo(fileId, &info) == 0 || info.size == 0 ||
                info.size == -1)
            {
                return 0;
            }

            // Allocator virtual +0x8: Alloc(size) over the caller's allocator.
            pData = ((void* (*)(void*, u32))((void**)(*(void**)pAllocator))[2])(pAllocator, (u32)info.size);
            if (pData == 0)
            {
                return 0;
            }

            if (checkRange != 0)
            {
                u32 base = GetMemoryRegionBase();
                u32 regionSize = GetMemoryRegionSize();
                if (base > (u32)pData || base + regionSize < (u32)pData + (u32)info.size)
                {
                    pData = 0;
                }
            }

            if (pData != 0)
            {
                if (ReadFileData(fileId, pData, (u32)info.size, 0, chunkSize) != (u32)info.size)
                {
                    return 0;
                }
                nn::snd::CTR::FlushDataCache((u32)pData, (u32)info.size);
            }
            if (pData == 0)
            {
                return 0;
            }

            // Virtual +0x8. The header declares SetFileData() without the
            // (fileId, pData) pair retail passes, so the slot stays spelled out.
            ((void (*)(void*, u32, void*))((void**)(*(void**)this))[2])(this, fileId, pData);
            return pData;
        }
    } // namespace internal
} // namespace snd
} // namespace nw
