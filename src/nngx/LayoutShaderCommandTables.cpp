// nngx::LayoutShaderCommandTables @ 0x0016dbfc (520-byte retail span,
// 0x0016dbfc..0x0016de04).
// First of the three table builders: carves the caller's buffer into the shader
// command-list tables and counts the command words of every node. The record
// holds `bCount` nodes at +0x10; each node's entries are 0x14-byte ShaderCmdEntry
// records at node + nCmdEntryOffset, and a type-1 entry emits 2 command words
// while a type-2 entry emits 6. The buffer is laid out as
//   dw0x9c words, per-node word counts, the command words themselves, one block
//   size per (directory, file) pair, the blocks, the cumulative node offsets,
//   the directory/file index and the cumulative block offsets.
// The first node loop fills the word counts, the second counts the directory
// nodes, then one 0x26-word block per directory is followed by one 0x30/0x32-word
// block per file node.
//
// Image symbol: _ZN4nngx25LayoutShaderCommandTablesEPNS_17ShaderCommandListEPv
//
// Buffer layout, node and entry types: include/nngx/initgm43.h.
//
// Lane: semantic. Statements, literals and the buffer layout are retail's. The
// mismatch is the loop shape armcc chose: retail keeps the node index in r6 and
// compares the node-count byte directly, this source masks the count into r1 and
// counts in ip, so it saves four registers where retail saves six. The first
// differing byte is at +0x1; the compiled section is padded to the 520-byte span.
#include <nngx/initgm43.h>

void nngx::LayoutShaderCommandTables(ShaderCommandList* pList, void* pBuffer)
{
    ShaderCommandListLayout* pLayout = (ShaderCommandListLayout*)pList;
    u32* pWords = (u32*)((u8*)pBuffer + pLayout->dw0x9c * 4);
    u32* pCmdWords;
    u32 nBlocks;
    u32 nWord;
    u32 words;
    u8 i;
    u8 j;

    pLayout->pBuffer = pBuffer;
    pLayout->pNodeWords = pWords;
    pCmdWords = (u32*)((u8*)pWords + pLayout->bCount * 4);
    pLayout->pCmdWords = pCmdWords;

    words = 0;
    for (u8 n = 0; n < pLayout->bCount; n++)
    {
        ShaderCmdNode* pNode = pLayout->apNodes[n];
        ShaderCmdEntry* pEntry = (ShaderCmdEntry*)((u8*)pNode + pNode->nCmdEntryOffset);

        for (u32 k = 0; k < pNode->dwCmdEntryCount; k++)
        {
            u16 type = pEntry[k].wType;

            if (type != 0)
            {
                if (type == 1)
                {
                    words += 2;
                }
                else if (type == 2)
                {
                    words += 6;
                }
            }
        }
        pCmdWords = (u32*)((u8*)pCmdWords + words * 4);
        pLayout->pNodeWords[n] = words;
        words = 0; // re-armed for the next node
    }

    pLayout->dwDirCount = 0;
    for (i = 0; i < pLayout->bCount; i++)
    {
        pLayout->dwDirCount += pLayout->apNodes[i]->bFlags;
    }

    pLayout->pBlockSizes = pCmdWords;
    nBlocks = (u32)(pLayout->bCount - pLayout->dwDirCount) * (pLayout->dwDirCount + 1);

    // One 0x26-word directory block per directory node, each followed by one
    // 0x30/0x32-word block per file node.
    nWord = 0;
    for (j = 0; j < pLayout->bCount; j++)
    {
        if (pLayout->apNodes[j]->bFlags == 0)
        {
            pLayout->pBlockSizes[nWord++] = 0x26;
            for (s32 k = 0; k < pLayout->bCount; k++)
            {
                if (pLayout->apNodes[k]->bFlags != 0)
                {
                    pLayout->pBlockSizes[nWord++] = (pLayout->apNodes[k]->bUnk0x14 == 1) ? 0x32 : 0x30;
                }
            }
        }
    }

    pLayout->pBlockArea = pLayout->pBlockSizes + nBlocks;
    {
        u32* pArea = pLayout->pBlockArea;

        for (u8 k = 0; k < nBlocks; k++)
        {
            pArea += pLayout->pBlockSizes[k];
        }
        pLayout->pNodeOffsets = pArea;
        pLayout->pFileIndex = pArea + pLayout->bCount;
        pLayout->pBlockOffsets = pLayout->pFileIndex + pLayout->bCount + 1;
    }
}
