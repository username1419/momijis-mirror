// nngx::SetupShaderCommandList @ 0x0016da28 (468-byte retail span,
// 0x0016da28..0x0016dbfc).
// Builds a shader command list from a shader resource blob. The blob holds the
// node count (byte at +4), one node-relative offset per node (from +8) and then a
// tail: [+2] the command-table offset, [+3] a size, [+4] the uniform-data offset,
// [+5] a count. The record's node pointers are resolved against the blob, the
// tables are laid out in `pBuffer`, the command area receives the first
// `dwUnk0x9c` words of the uniform data, and then every source node is merged
// with every destination node (bFlags at +6 is 0 for a source node). Each merge
// appends to the command area at +0xac and steps by the per-slot sizes at +0xb0.
// The queue-type byte at +0xa0 is set to 3 when a destination node exists and
// restored to the caller's value otherwise. This is the entry point every caller
// uses; LayoutShaderCommandTables / BuildShaderNodeCommandWords /
// BuildShaderCommandOffsetTables do the three passes it needs.
//
// Image symbol: _ZN4nngx22SetupShaderCommandListEPNS_17ShaderCommandListEPviiS2_
//
// Node and entry layouts: include/nngx/initgm44.h; the table builders it calls
// are declared in include/nngx/initgm43.h.
//
// Lane: semantic. Statements, order and literals are retail's; armcc only
// allocates registers differently - retail keeps the record in r4 and walks the
// node-offset table with a post-indexed load into r5, this source swaps the two
// and precomputes the first apNodes slot. The sections first differ inside the
// word at +0x4; the compiled section is padded to the 468-byte span.
#include <nn/types.h>

#include <nngx/initgm44.h>

void nngx::SetupShaderCommandList(ShaderCommandList* pList, void* pResource, s32 srcNodeIndex, s32 dstNodeIndex,
                                  void* pBuffer)
{
    u32 count = *(const u32*)((const u8*)pResource + 4) & 0xff;
    const u32* pOff = (const u32*)((const u8*)pResource + 8);

    pList->bNodeCount = (u8)count;
    pList->dwUnk0xa4 = 0;
    pList->dwUnk0xa8 = 0;
    for (u32 i = 0; i < count; i++)
        pList->apNodes[i] = (ShaderNode*)((const u8*)pResource + *pOff++);

    pList->dwUnk0x90 = (u32)pOff + pOff[2];
    pList->dwUnk0x94 = pOff[3];
    pList->dwUnk0x9c = pOff[5];
    const u32* pData = (const u32*)((const u8*)pOff + pOff[4]);
    s32 src = srcNodeIndex;
    s32 dst = dstNodeIndex;

    LayoutShaderCommandTables(pList, pBuffer);

    u32 n = pList->dwUnk0x9c;
    u32* pDst = (u32*)pList->dwUnk0x98;
    const u32* pSrc = pData;
    u32 i = 0;
    for (; n != 0; n--)
    {
        pDst[i] = *pSrc;
        i++;
        pSrc += 2;
    }

    u8 saved = pList->bUnk0xa0;
    BuildShaderNodeCommandWords(pList);
    BuildShaderCommandOffsetTables(pList);

    pList->dwSrcNodeIndex = src;
    pList->dwDstNodeIndex = dst;
    const u32* pSizes = (const u32*)pList->pNodeSizes;
    pList->dwSize = pSizes[dst + 1] + pSizes[src + 1];
    if (dst >= 0)
        pList->bUnk0xa0 = 3;

    u32 slot = 0;
    u32 offset = 0;
    for (u32 srcIndex = 0; srcIndex < pList->bNodeCount; srcIndex++)
    {
        if (pList->apNodes[srcIndex]->bFlags != 0)
            continue;

        pList->dwDstNodeIndex = -1;
        MergeShaderNodeCommandEntries(pList, (u32*)(pList->dwUnk0xac + offset * 4), srcIndex, -1);
        u32 prev = slot;
        slot = (slot + 1) & 0xff;
        offset += ((const u32*)pList->dwUnk0xb0)[prev];

        for (u32 dstIndex = 0; dstIndex < pList->bNodeCount; dstIndex++)
        {
            if (pList->apNodes[dstIndex]->bFlags == 0)
                continue;

            pList->dwDstNodeIndex = dstIndex;
            MergeShaderNodeCommandEntries(pList, (u32*)(pList->dwUnk0xac + offset * 4), srcIndex, dstIndex);
            prev = slot;
            slot = (slot + 1) & 0xff;
            offset += ((const u32*)pList->dwUnk0xb0)[prev];
        }
    }

    pList->dwDstNodeIndex = dst;
    if (dst < 0)
        pList->bUnk0xa0 = saved;
}
