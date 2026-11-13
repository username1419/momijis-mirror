// nngx::BuildShaderCommandOffsetTables @ 0x0016e7e4 (428-byte retail span,
// 0x0016e7e4..0x0016e990).
// Turns the counts and sizes LayoutShaderCommandTables filled in into cumulative
// offsets: +0xc0 gets the per-node word offsets, +0xc4 the directory/file index
// of every node (directories are numbered from 1, files from 0 and step by the
// directory count + 1) and +0xc8 the block offsets. All three tables hold one
// more entry than there are nodes. Runs after BuildShaderNodeCommandWords and
// before the caller merges a node pair.
//
// Image symbol: _ZN4nngx30BuildShaderCommandOffsetTablesEPNS_17ShaderCommandListE
//
// The record is indexed through nngx::ShaderCommandListLayout, which owns the
// table pointers (include/nngx/initgm43.h).
//
// Lane: semantic. Statements, literals and table layout are retail's; armcc only
// schedules the body differently - it hoists the two loop-index constants (-3
// and 4) above the `pNodeOffsets[0] = 0` store and loads the two pointers of the
// first loop in the opposite order (+0xb8 before +0xc0 is retail's). The first
// differing byte is at +0x10; the compiled section is padded to the 428-byte
// span.
#include <nngx/initgm43.h>

void nngx::BuildShaderCommandOffsetTables(ShaderCommandList* pList)
{
    ShaderCommandListLayout* pLayout = (ShaderCommandListLayout*)pList;
    u32 nBlocks;
    u8 dirIndex;
    u8 fileIndex;

    pLayout->pNodeOffsets[0] = 0;
    for (u32 i = 1; i < pLayout->bCount; i++)
    {
        pLayout->pNodeOffsets[i] = pLayout->pNodeOffsets[i - 1] + pLayout->pNodeWords[i - 1];
    }

    pLayout->pFileIndex[0] = 0;
    dirIndex = 1;
    fileIndex = 0;
    for (u32 i = 1; i < (u32)pLayout->bCount + 1; i++)
    {
        ShaderCmdNode* pNode = pLayout->apNodes[i - 1];

        if (pNode->bFlags == 0)
        {
            pLayout->pFileIndex[i] = fileIndex;
            fileIndex = (u8)(pLayout->dwDirCount + fileIndex + 1);
        }
        else
        {
            pLayout->pFileIndex[i] = dirIndex;
            dirIndex = dirIndex + 1;
        }
    }

    nBlocks = (u32)(pLayout->bCount - pLayout->dwDirCount) * (pLayout->dwDirCount + 1);
    pLayout->pBlockOffsets[0] = 0;
    for (u32 i = 1; i < nBlocks; i++)
    {
        pLayout->pBlockOffsets[i] = pLayout->pBlockOffsets[i - 1] + pLayout->pBlockSizes[i - 1];
    }
}
