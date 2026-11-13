// nw::lyt::BuildLayoutRuntimeBlock @ 0x002c7988 (1816-byte retail span,
// 0x002c7988..0x002c8097: 1764 bytes of code plus the literal pool at
// 0x002c8098).
//
// Builds the layout's runtime command block into a caller-supplied buffer: a
// 0x358-byte header, a 23 x 6 table of {row, pattern, u, v} float quads
// (0x8a0 bytes, published to the GPU through the data-cache store), the two
// string tables of the resource, the glyph map, and then the GPU command
// templates of the 0x400-byte rodata table at 0x005f8fa4.
//
// pResource is the layout resource; +0x4 is the word offset of its word-count
// table relative to the end of the 8-byte resource header, and +0x8 the byte
// offset of the glyph section.
//
// The u32 locals below are the single stack frame union retail stages every
// appended record in (each record reuses the same words), so a slot holds
// different fields from one record to the next.
//
// Image symbol: _ZN2nw3lyt23BuildLayoutRuntimeBlockEPNS0_18LayoutRuntimeBlockEPvPKv
//
// Lane: semantic. Retail keeps pResource in r2 and re-derives the word-count and
// glyph pointers from it, with only one of them live at a time; the ported
// pRes/pHdr/pGlyph locals make armcc spill the resource to the stack and pair
// the loads into `ldrd`, so the frame size and every address computation differ
// from +0x04. Both forms fill the full 1816-byte span.
#include <ctr/gsp.h>
#include <nw/lyt/LayoutRuntimeBlock.h>
#include <rodata_table.h>

extern "C" void _ZN2nw2ut9InitBlockEPNS0_11BinaryBlockEPvjh(void* pBlock, void* pBuffer, u32 size,
                                                            u32 align); // nw::ut::InitBlock
extern "C" void _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(void* pBlock, const void* pSrc,
                                                              u32 size);             // nw::ut::AppendBlock
extern "C" void _ZN2nw2ut10AlignBlockEPNS0_11BinaryBlockEj(void* pBlock, u32 align); // nw::ut::AlignBlock
extern "C" u32 nngxGetPhysicalAddr(void* pAddr);                                     // nngxGetPhysicalAddr

namespace nw
{
namespace lyt
{
    void BuildLayoutRuntimeBlock(LayoutRuntimeBlock* pBlock, void* pBuffer, const void* pResource)
    {
        const u8* pRes = (const u8*)pResource;
        // pHdr: the resource's word-count table, pGlyph: its glyph section.
        u32 dataOff = *(const u32*)(pRes + 4) * 4 + 8;
        const u8* pHdr = pRes + dataOff;
        const u8* pGlyph = pRes + *(const u32*)(pRes + 8);

        pBlock->pBase = pBuffer;

        u32 n = *(const u32*)(pHdr + 0x0c); // string-table-1 entry count
        u32 size1 = (n >> 7) * 0x84;
        if ((n & 0x7f) != 0)
        {
            size1 += ((n & 0x7f) + 4) & ~1u;
        }
        n = *(const u32*)(pHdr + 0x14); // string-table-2 entry count
        u32 size2 = (n >> 7) * 0x84;
        if ((n & 0x7f) != 0)
        {
            size2 += ((n & 0x7f) + 4) & ~1u;
        }
        u32 total = (size1 + size2 + *(const u32*)(pGlyph + 0x1c) * 6) * 4 + 0x358;

        // ---- the 0x358-byte header block and the quad table behind it ----
        _ZN2nw2ut9InitBlockEPNS0_11BinaryBlockEPvjh(pBlock->mainBlock, pBuffer, total, 1);
        u8* pAux = (u8*)pBuffer + total;
        _ZN2nw2ut9InitBlockEPNS0_11BinaryBlockEPvjh(pBlock->auxBlock, pAux, 0x28, 1);
        u8* pQuadTable = pAux + 0x28;

        // 23 x 6 quads: {row, pattern, u, v}. The pattern table is re-read
        // per row (retail restarts the six words for every row), and its
        // value picks the quad's u/v pair.
        for (u32 row = 0; row < 0x17; row++)
        {
            const u32* pPattern = rod_005f9334;
            for (u32 col = 0; col < 6; col++)
            {
                u32 pattern = *pPattern++;
                float* pQuad = (float*)(pQuadTable + row * 0x60 + col * 0x10);
                float fPattern = (float)pattern;
                pQuad[0] = (float)row;
                pQuad[1] = fPattern;
                pQuad[2] = (pattern & 1) ? 1.0f : 0.0f;
                pQuad[3] = (pattern + 1 < 3) ? 0.0f : -1.0f;
            }
        }

        ctr::gsp::StoreDataCacheWrapper((u32)pQuadTable, 0x8a0);

        _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, rod_005f915c, 0x140);

        u32 cmd[14];
        const u8* pTpl = rod_005f8fa4;

        // ---- string table 1: 4-byte entries, appended 0x80 at a time ----
        u32 off = *(const u32*)(pHdr + 8) + dataOff;
        u32 index = 0;
        u32 count = *(const u32*)(pHdr + 0x0c);
        while (index < count)
        {
            u32 chunk = count - index;
            cmd[2] = *(const u32*)(pTpl + 0x2fc);
            if (chunk > 0x7f)
            {
                chunk = 0x80;
            }
            cmd[1] = *(const u32*)(pRes + off + index * 4);
            // Bits 16..19 = 0xf marks a fixed-parameter write, the low
            // halfword is the GPU register and bits 20..31 the parameter
            // count minus one.
            cmd[3] = (chunk * 0x100000 - 0x100000) | 0xf02cc;
            cmd[0] = index;
            _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, cmd, 0x10);
            _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, pRes + off + index * 4 + 4, chunk * 4 - 4);
            _ZN2nw2ut10AlignBlockEPNS0_11BinaryBlockEj(pBlock->mainBlock, 8);
            count = *(const u32*)(pHdr + 0x0c);
            index += chunk;
        }

        _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, pTpl, 8);

        // ---- string table 2: 8-byte entries, only the first word is
        // appended for the bulk of a chunk ----
        off = *(const u32*)(pHdr + 0x10) + dataOff;
        index = 0;
        count = *(const u32*)(pHdr + 0x14);
        while (index < count)
        {
            u32 chunk = count - index;
            cmd[2] = *(const u32*)(pTpl + 0x30c);
            if (chunk > 0x7f)
            {
                chunk = 0x80;
            }
            cmd[3] = 0xf02d6 | (chunk * 0x100000 - 0x100000);
            cmd[1] = *(const u32*)(pRes + off + index * 8);
            cmd[0] = index;
            _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, cmd, 0x10);
            for (u32 i = 1; i < chunk; i++)
            {
                _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, pRes + off + (index + i) * 8, 4);
            }
            _ZN2nw2ut10AlignBlockEPNS0_11BinaryBlockEj(pBlock->mainBlock, 8);
            count = *(const u32*)(pHdr + 0x14);
            index += chunk;
        }

        // ---- glyph map: 0x14-byte entries packed into 0x18-byte records ----
        const u8* pGlyphRec = pRes + *(const u32*)(pGlyph + 0x18);
        u32 glyphCount = *(const u32*)(pGlyph + 0x1c);
        for (u32 i = 0; i < glyphCount; i++)
        {
            const u8* pRec = pGlyphRec + i * 0x14;
            cmd[5] = *(const u32*)(pTpl + 0x32c);
            cmd[1] = *(const u32*)(pTpl + 0x31c);
            cmd[0] = *(const u16*)(pRec + 2) & 0xff;
            cmd[2] = ((*(const u32*)(pRec + 0x0c) & 0xffffff) >> 0x10) | (*(const u32*)(pRec + 0x10) << 8);
            cmd[3] = (*(const u32*)(pRec + 0x0c) << 0x10) | ((*(const u32*)(pRec + 8) & 0xffffff) >> 8);
            cmd[4] = (*(const u32*)(pRec + 4) & 0xffffff) | (*(const u32*)(pRec + 8) << 0x18);
            _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, cmd, 0x18);
        }

        // ---- texture descriptor of the quad table ----
        u32 phys = nngxGetPhysicalAddr(pQuadTable);
        const u8* pGpu = rod_005f93a4;
        cmd[0] = (phys >> 4) << 1;
        cmd[1] = *(const u32*)(pGpu + 0x40);
        cmd[2] = *(const u32*)(pGpu + 0x44);
        cmd[3] = 0;
        cmd[4] = (phys - (phys & 0xfffffff0)) & 0xfffffff;
        cmd[5] = *(const u32*)(pGpu + 0x50);
        cmd[6] = *(const u32*)(pGpu + 0x54);
        _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, cmd, 0x1c);

        _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, rod_005f934c, 0x94);

        for (u32 i = 0; i < 6; i++)
        {
            cmd[i] = *(const u32*)(pTpl + 0x330 + i * 4);
        }
        cmd[4] = *(const u32*)(pGlyph + 8) | 0x7fff0000;
        _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, cmd, 0x18);

        // ---- texture channel assignment: chanFill holds the four channel
        // indices of each coordinate, texChannel the flags per texture ----
        u8 chanFill[28];
        u8 texChannel[8];
        u8 coordActive[7];
        for (u32 i = 0; i < 7; i++)
        {
            coordActive[i] = 0;
            *(u32*)(chanFill + i * 4) = 0x1f1f1f1f; // 0x1f = channel not in use
        }
        texChannel[0] = 0;
        texChannel[1] = 0;
        texChannel[2] = 0;
        texChannel[3] = 0;
        texChannel[4] = 0;
        texChannel[5] = 0;
        texChannel[6] = 0;
        texChannel[7] = 0;

        // pMap entries are {texture, coordinate, channel flags}; texture id
        // 9 is the "unused" one the table leaves out.
        const u8* pMap = pGlyph + *(const u32*)(pGlyph + 0x28);
        count = *(const u32*)(pGlyph + 0x2c);
        for (u32 i = 0; i < count && i < 7; i++)
        {
            const u16* pEntry = (const u16*)(pMap + i * 8);
            u16 texIndex = pEntry[0];
            if (texIndex == 9)
            {
                continue;
            }
            u16 coordIndex = pEntry[1];
            u16 channelFlags = pEntry[2];
            coordActive[coordIndex] = 1;
            texChannel[texIndex] = (u8)channelFlags;
            // 0x005f8fac: the first channel index of each texture.
            u8 channel = rod_005f8fac[texIndex];
            u8* pDst = chanFill + coordIndex * 4;
            if ((channelFlags & 1) != 0)
            {
                pDst[0] = channel;
                channel++;
            }
            if ((channelFlags & 2) != 0)
            {
                pDst[1] = channel;
                channel++;
            }
            if ((channelFlags & 4) != 0)
            {
                pDst[2] = channel;
                channel++;
            }
            if ((channelFlags & 8) != 0)
            {
                pDst[3] = channel;
            }
        }

        u32 active = 0;
        for (u32 i = 0; i < 7; i++)
        {
            if (coordActive[i] != 0)
            {
                active++;
            }
        }

        // ---- the two texture descriptor records, then the fixed tails ----
        for (u32 i = 0; i < 14; i++)
        {
            cmd[i] = *(const u32*)(pTpl + 0x348 + i * 4);
        }
        cmd[0] = *(const u16*)(pGlyph + 0x12);
        cmd[2] = active - 1;
        cmd[8] = active - 1;
        cmd[10] = active - 1;
        cmd[12] = active;
        _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, cmd, 0x38);

        cmd[0] = *(u32*)chanFill;
        cmd[1] = *(const u32*)(pTpl + 0x14);
        _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, cmd, 8);

        _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, chanFill + 4, 0x18);

        // Per-texture GX enable flags; bit 8 (a third texture) and bit 16 (a
        // fifth) are the two the record's first word reports.
        u32 low = texChannel[0];
        u32 numChannels = ((low & 1) != 0) + ((low & 2) != 0) + ((low & 4) != 0) + ((low & 8) != 0);
        u32 flags = 0;
        if (numChannels >= 3)
        {
            flags |= 1;
        }
        if (texChannel[2] != 0)
        {
            flags |= 1 << 1;
        }
        if (texChannel[3] != 0)
        {
            flags |= 1 << 8;
        }
        if (texChannel[5] != 0)
        {
            flags |= 1 << 9;
        }
        if (texChannel[6] != 0)
        {
            flags |= 1 << 10;
        }
        if (texChannel[4] != 0)
        {
            flags |= 1 << 16;
        }
        if (texChannel[7] != 0 || texChannel[1] != 0)
        {
            flags |= 1 << 24;
        }
        cmd[0] = ((flags & 0x10700) != 0) ? 1 : 0;
        cmd[1] = *(const u32*)(pTpl + 0x384);
        cmd[2] = flags;
        cmd[3] = *(const u32*)(pTpl + 0x38c);
        _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, cmd, 0x10);

        _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, rod_005f8fe4, 0x98);
        _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, rod_005f907c, 0x30);
        _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->mainBlock, rod_005f90dc, 0x18);

        pBlock->dwPhysicalAddr = phys & 0xfffffff0;

        _ZN2nw2ut11AppendBlockEPNS0_11BinaryBlockEPvj(pBlock->auxBlock, rod_005f90f4, 0x28);
    }
} // namespace lyt
} // namespace nw
