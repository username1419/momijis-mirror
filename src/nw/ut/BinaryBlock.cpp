// nw::ut::BinaryBlock helpers: a bump allocator over a caller-provided buffer.
// Three functions share this TU; each is pinned to its own scatter region.
//   InitBlock   @ 0x00289660 (40-byte region, 0x00289660..0x00289688; the
//                trailing `bx lr` at 0x00289688 stays a stub)
//   AppendBlock @ 0x00289634 (44 bytes, 0x00289634..0x00289660)
//   AlignBlock  @ 0x0028968c (52 bytes, 0x0028968c..0x002896c0)
//
// Image symbols: _ZN2nw2ut9InitBlockEPNS0_11BinaryBlockEPvjh,
// _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj,
// _ZN2nw2ut10AlignBlockEPNS0_11BinaryBlockEj
#include <nw/ut/BinaryBlock.h>

extern "C" void __aeabi_memcpy(void* pDst, const void* pSrc, u32 size);
extern "C" void __aeabi_memclr(void* pDst, u32 size);

namespace nw
{
namespace ut
{
    // Starts the bump allocator on the caller's buffer, aligning the data start up
    // to 4 bytes and rounding the capacity down to 8.
    void InitBlock(BinaryBlock* pBlock, void* pStart, u32 size, u8 flag)
    {
        u32 dataAddress = ((u32)pStart + 3) & ~3u;
        u32 capacity = ((u32)pStart + size - dataAddress) & ~7u;

        // Field order is what keeps the section inside the retail span.
        pBlock->dwCapacity = capacity;
        pBlock->dwOffset = 0;
        pBlock->bFlag = flag;
        pBlock->pData = (void*)dataAddress;
    }

    // Copies one block onto the end of the buffer and advances the offset past it.
    void AppendBlock(BinaryBlock* pBlock, void* pData, u32 size)
    {
        __aeabi_memcpy((u8*)pBlock->pData + pBlock->dwOffset, pData, size);
        pBlock->dwOffset += size;
    }

    // Rounds the offset up to the requested alignment, zeroing the padding it skips.
    void AlignBlock(BinaryBlock* pBlock, u32 align)
    {
        u32 offset = pBlock->dwOffset;
        u32 mask = align - 1;
        u32 alignedOffset = (offset + mask) & ~mask;

        // Zero the padding the caller will otherwise see as uninitialised.
        __aeabi_memclr((u8*)pBlock->pData + offset, alignedOffset - offset);
        pBlock->dwOffset = alignedOffset;
    }
} // namespace ut
} // namespace nw
