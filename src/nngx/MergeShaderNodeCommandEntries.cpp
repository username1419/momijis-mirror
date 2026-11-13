// nngx::MergeShaderNodeCommandEntries @ 0x0016de04 (2392-byte retail span,
// 0x0016de04..0x0016e75c).
// Merges the command entries of one or two shader nodes into the caller's
// command stream. Without a destination node (pList->dwDstNodeIndex < 0) the
// node's entries are copied into a local table and emitted alone. With one, the
// entries of the two node tables are matched by type first (types 0-8 except 7),
// then the unused entries of each node are appended. The resulting list is packed
// into the seven per-lane slot words (4 sub-slots of 8 bits each) and the GX
// command words are emitted from it. The node entry tables are read through
// nngx::ShaderNode / nngx::ShaderCommandEntry (include/nngx/initgm44.h).
//
// Image symbol: _ZN4nngx29MergeShaderNodeCommandEntriesEPNS_17ShaderCommandListEPjii
//
// Lane: semantic, with no single unreachable construct: the whole body is
// scheduled differently. Retail's frame is 0x274 bytes and selects the searched
// node through the sign of dwDstNodeIndex with two separate index loads; this
// source's frame is 0x2b4 and materialises &apNodes[i] before the test. The
// statements, their order and every emitted literal are retail's, and the first
// differing byte is at +0x4. The compiled section is padded to the 2392-byte
// span (the 136-byte function at 0x0016e75c follows and is not part of this TU).

#include <nn/types.h>

#include <nngx/initgm44.h>

namespace
{
// One record of the local merged-entry table (8 bytes).
struct MergedEntry
{
    u16 wType;  // +0x00
    u16 wIndex; // +0x02  lane
    u16 wValue; // +0x04  sub-slot bit mask
    u16 wUnk;   // +0x06
};

const u32 c_laneEmpty = 0x1f1f1f1f; // all four sub-slots unset (0x1f)
} // namespace

u32* nngx::MergeShaderNodeCommandEntries(ShaderCommandList* pList, u32* pOut, s32 srcNodeIndex, s32 dstNodeIndex)
{
    const bool merging = pList->dwDstNodeIndex >= 0;
    ShaderNode* pNode = pList->apNodes[merging ? dstNodeIndex : srcNodeIndex];

    MergedEntry aEntries[64];
    u32 aLaneSlots[7];
    u32 aDstLanes[16];
    u32 entryCount = 0;
    u32 laneCount = 0;
    u32 typeMask = 0;
    u32 hasExtraSlot = 0;
    u32 laneMask = 0;

    if (!merging || (pNode->bMergeFlags & 1) == 0)
    {
        const u32* pCur = (const u32*)((const u8*)pNode + pNode->nTableOffset);
        u32* pDst = (u32*)aEntries;
        u32 count = pNode->dwEntryCount;

        for (u32 i = 0; i < count; i++)
        {
            pDst[0] = pCur[0];
            pDst[1] = pCur[1];
            pDst += 2;
            pCur += 2;
        }
        entryCount = count;
    }
    else
    {
        u32 usedNodeMask = 0;
        u32 usedSrcMask = 0;
        ShaderNode* pSrcNode = pList->apNodes[srcNodeIndex];
        const ShaderCommandEntry* pNodeEntries = (const ShaderCommandEntry*)((const u8*)pNode + pNode->nTableOffset);
        const ShaderCommandEntry* pSrcEntries =
            (const ShaderCommandEntry*)((const u8*)pSrcNode + pSrcNode->nTableOffset);

        for (u32 i = 0; i < pNode->dwEntryCount; i++)
        {
            const ShaderCommandEntry* pEntry = &pNodeEntries[i];

            if (pEntry->wType >= 9 || pEntry->wType == 7)
                continue;

            u32 n = pSrcNode->dwEntryCount;
            if (n == 0)
                continue;

            const ShaderCommandEntry* pEntrySrc = &pSrcEntries[i];
            u32 entryBit = 1u << (i & 0xff);
            for (u32 slot = 0; slot < n; slot++)
            {
                const ShaderCommandEntry* pEntry2 = &pSrcEntries[slot];
                if (pEntrySrc->wType < 9 && pEntrySrc->wType != 7 && pEntry->wType == pEntry2->wType)
                {
                    usedSrcMask |= 1u << (slot & 0xff);
                    aEntries[entryCount].wType = pEntry->wType;
                    aEntries[entryCount].wIndex = (u16)entryCount;
                    usedNodeMask |= entryBit;
                    aEntries[entryCount].wValue = pEntry->wUnk0x04;
                    entryCount++;
                }
            }
        }

        for (u32 i = 0; i < pNode->dwEntryCount; i++)
        {
            const ShaderCommandEntry* pEntry = &pNodeEntries[i];
            u16 type = pEntry->wType;

            if ((usedNodeMask & (1u << (i & 0xff))) != 0 || type >= 9 || type == 7)
                continue;

            aEntries[entryCount].wType = type;
            aEntries[entryCount].wIndex = (u16)entryCount;
            aEntries[entryCount].wValue = pEntry->wUnk0x04;
            entryCount++;
        }

        for (u32 i = 0; i < pSrcNode->dwEntryCount; i++)
        {
            const ShaderCommandEntry* pEntry = &pSrcEntries[i];
            u16 type = pEntry->wType;

            if ((usedSrcMask & (1u << (i & 0xff))) != 0 || type >= 9 || type == 7)
                continue;

            aEntries[entryCount].wType = type;
            aEntries[entryCount].wIndex = (u16)entryCount;
            aEntries[entryCount].wValue = pEntry->wUnk0x04;
            entryCount++;
        }
    }

    // Pack the merged entries into the seven lane words.
    for (u32 lane = 0; lane < 7; lane++)
    {
        aLaneSlots[lane] = c_laneEmpty;
        for (u32 i = 0; i < entryCount; i++)
        {
            MergedEntry* pEntry = &aEntries[i];
            u32 slot = 0;

            for (u32 sub = 0; sub < 4 && pEntry->wIndex == lane; sub++)
            {
                if ((pEntry->wValue & (1u << (sub & 0xff))) == 0)
                    continue;

                u32 slotNo = 0x1f;
                switch (pEntry->wType)
                {
                case 0:
                    slotNo = slot;
                    slot++;
                    if (slot == 2)
                        typeMask |= 1;
                    break;
                case 1:
                    typeMask |= 0x1000000;
                    slotNo = slot + 4;
                    slot++;
                    break;
                case 2:
                    typeMask |= 2;
                    slotNo = slot + 8;
                    slot++;
                    break;
                case 3:
                    if (slot < 2)
                    {
                        slotNo = slot + 0xc;
                        slot++;
                    }
                    typeMask |= 0x100;
                    hasExtraSlot = 1;
                    break;
                case 4:
                    typeMask |= 0x10000;
                    hasExtraSlot = 1;
                    slotNo = 0x10;
                    break;
                case 5:
                    if (slot < 2)
                    {
                        slotNo = slot + 0xe;
                        slot++;
                    }
                    typeMask |= 0x200;
                    hasExtraSlot = 1;
                    break;
                case 6:
                    if (slot < 2)
                    {
                        slotNo = slot + 0x16;
                        slot++;
                    }
                    typeMask |= 0x400;
                    hasExtraSlot = 1;
                    break;
                case 8:
                    if (slot < 3)
                    {
                        slotNo = slot + 0x12;
                        slot++;
                    }
                    typeMask |= 0x1000000;
                    break;
                }
                aLaneSlots[lane] = (aLaneSlots[lane] & ~(0xffu << (sub * 8))) | (slotNo << (sub * 8));
            }
        }
        if (aLaneSlots[lane] != c_laneEmpty)
        {
            laneCount++;
            laneMask |= 1u << (lane & 0xff);
        }
    }

    if (!merging)
    {
        ShaderNode* pSrcNode = pList->apNodes[srcNodeIndex];
        const u32 base = 0x000f02ba;

        pOut[0] = 0;
        pOut[1] = 0x00080229;
        pOut[2] = 0;
        pOut[3] = 0x00010253;
        pOut[4] = 0xa0000000;
        pOut[5] = 0x000b0289;
        pOut[6] = pSrcNode->dwWord | 0x7fff0000;
        pOut[7] = base;
        pOut[8] = laneMask;
        pOut[9] = base + 3;
        pOut[10] = laneCount - 1;
        pOut[0xb] = base - 0x69;
        pOut[0xc] = 0;
        pOut[0xd] = base - 0x68;
        pOut[0xe] = laneCount - 1;
        pOut[0xf] = base - 0x70;
        pOut += 0xf; // pOut[0] is the word just written; the tail starts at pOut[1]
    }
    else
    {
        ShaderNode* pSrcNode = pList->apNodes[srcNodeIndex];
        const ShaderCommandEntry* pSrcEntries =
            (const ShaderCommandEntry*)((const u8*)pSrcNode + pSrcNode->nTableOffset);
        u32 srcEntryCount = pSrcNode->dwEntryCount;
        u32 dstLaneCount = 0;
        u32 dstLaneMask = 0;

        // Pack the source node's raw entries into sixteen lane words.
        for (u32 lane = 0; lane < 16; lane++)
        {
            aDstLanes[lane] = c_laneEmpty;
            for (u32 i = 0; i < srcEntryCount; i++)
            {
                const ShaderCommandEntry* pEntry = &pSrcEntries[i];
                u32 slot = 0;

                for (u32 sub = 0; sub < 4 && pEntry->wUnk0x02 == lane; sub++)
                {
                    if ((pEntry->wUnk0x04 & (1u << (sub & 0xff))) == 0)
                        continue;

                    u32 slotNo = 0x1f;
                    switch (pEntry->wType)
                    {
                    case 0:
                        slotNo = slot;
                        slot++;
                        break;
                    case 1:
                        slotNo = slot + 4;
                        slot++;
                        break;
                    case 2:
                        slotNo = slot + 8;
                        slot++;
                        break;
                    case 3:
                        if (slot < 2)
                        {
                            slotNo = slot + 0xc;
                            slot++;
                        }
                        break;
                    case 4:
                        slotNo = 0x10;
                        break;
                    case 5:
                        if (slot < 2)
                        {
                            slotNo = slot + 0xe;
                            slot++;
                        }
                        break;
                    case 6:
                        if (slot < 2)
                        {
                            slotNo = slot + 0x16;
                            slot++;
                        }
                        break;
                    case 8:
                        if (slot < 3)
                        {
                            slotNo = slot + 0x12;
                            slot++;
                        }
                        break;
                    case 9:
                        slotNo = 0xff;
                        break;
                    }
                    aDstLanes[lane] = (aDstLanes[lane] & ~(0xffu << (sub * 8))) | (slotNo << (sub * 8));
                }
            }
            if (aDstLanes[lane] != c_laneEmpty)
            {
                dstLaneCount++;
                dstLaneMask |= 1u << (lane & 0xff);
            }
        }

        ShaderNode* pDstNode = pList->apNodes[dstNodeIndex];
        u32 mode = pDstNode->bUnk0x14;
        const u32 base = 0x000f02ba;

        pOut[0] = (mode == 1) ? 0x80000000 : 0;
        pOut[1] = 0x000a0229;
        pOut[2] = 0;
        pOut[3] = 0x00030253;
        pOut[4] = (mode != 0 ? 0x100 : 0) | (dstLaneCount - 1) | 0x8000000;
        pOut[5] = 0x000b0289;
        pOut[6] = pDstNode->dwWord | 0x7fff0000;
        pOut[7] = 0x000f028a;
        pOut[8] = laneMask;
        pOut[9] = 0x000f028a + 3;
        pOut[10] = pSrcNode->dwWord | 0x7fff0000;
        pOut[0xb] = base;
        pOut[0xc] = dstLaneMask;
        pOut[0xd] = base + 3;
        pOut[0xe] = dstLaneCount - 1;
        pOut[0xf] = base - 0x69;
        pOut[0x10] = 0x76543210;
        pOut[0x11] = base - 0x2f;
        pOut[0x12] = 0xfedcba98;
        pOut[0x13] = base - 0x2e;

        u32* pCur = pOut + 0x14;
        u32 word = mode;

        if (mode == 1)
        {
            u32 extra = pDstNode->bUnk0x16;
            if (extra != 0)
            {
                *pCur++ = extra - 1;
                *pCur++ = 0x00010254;
            }
        }
        else if (mode == 2)
        {
            word = ((u32)(pDstNode->bUnk0x17 - 1) << 8) | 0x01000002 | ((u32)pDstNode->bUnk0x15 << 16) |
                (0xfffff000 + (dstLaneCount << 12));
        }

        pCur[0] = word;
        pCur[1] = 0x000f0252;
        pCur[2] = dstLaneCount - 1;
        pCur[3] = 0x000f0252 - 8;
        pOut = pCur + 3;
    }

    // Shared tail: both paths arrive with pOut[0] already written.
    pOut[1] = laneCount - 1;
    pOut[2] = 0x0001025e;
    pOut[3] = laneCount;
    pOut[4] = 0x000f004f;
    pOut += 5;

    // Emit the seven lane words; the lanes that were empty follow as zero pairs.
    u32 emitted = 0;
    for (u32 i = 0; i < 7; i++)
    {
        if (aLaneSlots[i] != 0)
        {
            *pOut++ = aLaneSlots[i];
            *pOut++ = (0x50 + emitted) | 0xf0000;
            emitted++;
        }
    }
    for (u32 i = emitted; i < 7; i++)
    {
        *pOut++ = aLaneSlots[i];
        *pOut++ = (0x50 + i) | 0xf0000;
    }

    *pOut++ = hasExtraSlot;
    *pOut++ = 0x000f0064;
    *pOut++ = typeMask;
    *pOut++ = 0x000f0064 | (0x000f0064 >> 16);
    if (merging)
    {
        *pOut++ = 0;
        *pOut++ = 0x0008025e;
    }
    return pOut;
}
