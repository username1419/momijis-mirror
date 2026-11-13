// gfl2::gfx::GetResourceDictEntry @ 0x0013a76c (0x88-byte retail span,
// 0x0013a76c..0x0013a7f4).
// Looks `index` up in the resource-dictionary table at `pTable` and copies its
// 0x20-byte entry into `pOut`, returning 1. A null table, a null destination or
// an out-of-range index returns 0; retail compares the index as signed, so a
// caller's negative index is also rejected.
//
// Image symbol: _ZN4gfl23gfx20GetResourceDictEntryEPvPKvj
//
// The companion lookup GetResourceDictEntryData 0x0013a6c4 is a separate TU,
// src/gfl2/gfx/ResourceDictData.cpp.
#include <gfl2/gfx/ResourceDict.h>

namespace
{

// Dictionary header: the entry count is the u16 at +0x06 and the entries start
// at +0x20. Only the count is read here; GetResourceDictEntryData
// (src/gfl2/gfx/ResourceDictData.cpp) walks the same header.
struct ResourceDictHeader
{
    u8 m_unk00[6];    // +0x00
    u16 entryCount;   // +0x06
    u8 m_unk08[0x18]; // +0x08
};

typedef char __size_check_ResourceDictHeader[(sizeof(ResourceDictHeader) == 0x20) ? 1 : -1];

} // namespace

namespace gfl2
{
namespace gfx
{

    u32 GetResourceDictEntry(void* pOut, const void* pTable, u32 index)
    {
        const ResourceDictHeader* pHeader = (const ResourceDictHeader*)pTable;
        if (pHeader == 0 || pOut == 0 || (s32)index < 0 || (s32)index >= (s32)pHeader->entryCount)
        {
            return 0;
        }

        const ResourceDictEntry* pEntry = (const ResourceDictEntry*)(pHeader + 1) + index;
        ResourceDictEntry* pDst = (ResourceDictEntry*)pOut;
        pDst->dw0x00 = pEntry->dw0x00;
        pDst->dw0x04 = pEntry->dw0x04;
        pDst->dwDataOffset = pEntry->dwDataOffset;
        pDst->dw0x0c = pEntry->dw0x0c;
        pDst->w0x10 = pEntry->w0x10;
        pDst->w0x12 = pEntry->w0x12;
        pDst->bWordCount = pEntry->bWordCount;
        pDst->b0x15 = pEntry->b0x15;
        pDst->w0x16 = pEntry->w0x16;
        pDst->dwBlobOffset = pEntry->dwBlobOffset;
        pDst->dw0x1c = pEntry->dw0x1c;
        return 1;
    }

} // namespace gfx
} // namespace gfl2
