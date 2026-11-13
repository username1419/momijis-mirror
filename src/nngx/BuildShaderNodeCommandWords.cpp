// nngx::BuildShaderNodeCommandWords @ 0x0016ea80 (372-byte retail span,
// 0x0016ea80..0x0016ebf4).
// Emits the GX command words of every node into the command-word table at +0xb4,
// node by node in list order. A type-0 entry only sets bit `wReg` of the node's
// flag word (+0xa4 for a directory node, +0xa8 for a file node), a type-1 entry
// writes 2 words and a type-2 entry writes 6 words ending with the 0xead0fead
// filler (the pool word at 0x0016ebf0). The per-kind block constants are
// 0x2b1/0x2c0 for a directory node and 0x281/0x290 for a file node.
//
// Image symbol: _ZN4nngx27BuildShaderNodeCommandWordsEPNS_17ShaderCommandListE
//
// The record is indexed through nngx::ShaderCommandListLayout and the node and
// entry layouts come from include/nngx/initgm43.h.
//
// Lane: semantic. The statements, literals and store order are retail's; the
// mismatch is register allocation - retail keeps the command-word offset in r9
// and the node index in r5 (this source: r5/r4) and folds `0x2c0 - 15` into r6
// where this source allocates r8, so the first differing byte is at +0x5. The
// compiled section is padded to the 372-byte span.
#include <nngx/initgm43.h>

namespace
{
// Block size and block base of the two node kinds, kept apart because both are
// baked into the emitted command words.
enum
{
    BLOCK_DIR = 0x2c0,
    BLOCK_BASE_DIR = 0x2b1,
    BLOCK_FILE = 0x290,
    BLOCK_BASE_FILE = 0x281
};

// The last word of a type-2 command run.
const u32 CMD_END = 0xead0fead;
} // namespace

void nngx::BuildShaderNodeCommandWords(ShaderCommandList* pList)
{
    ShaderCommandListLayout* pLayout = (ShaderCommandListLayout*)pList;
    u32 wordOffset = 0;

    for (s32 i = 0; i < pLayout->bCount; i++)
    {
        ShaderCmdNode* pNode = pLayout->apNodes[i];
        ShaderCmdEntry* pEntry = (ShaderCmdEntry*)((u8*)pNode + pNode->nCmdEntryOffset);
        u32* pOut = pLayout->pCmdWords + wordOffset;
        u32 block = BLOCK_DIR;
        u32 blockBase = BLOCK_BASE_DIR;
        u32* pFlags = &pLayout->dwFlagsDir;

        if (pNode->bFlags != 0)
        {
            block = BLOCK_FILE;
            blockBase = BLOCK_BASE_FILE;
            pFlags = &pLayout->dwFlagsFile;
        }
        for (u32 k = 0; k < pNode->dwCmdEntryCount; k++)
        {
            u16 type = pEntry[k].wType;

            if (type == 0)
            {
                *pFlags |= (pEntry[k].dw0x04 & 1) << pEntry[k].wReg;
            }
            else if (type == 1)
            {
                *pOut++ =
                    pEntry[k].dw0x04 | (pEntry[k].dw0x08 << 8) | (pEntry[k].dw0x0c << 16) | (pEntry[k].dw0x10 << 24);
                *pOut++ = pEntry[k].wReg + blockBase + 0xf0000;
            }
            else if (type == 2)
            {
                *pOut++ = pEntry[k].wReg;
                *pOut++ = block | 0x803f0000;
                *pOut++ = ((pEntry[k].dw0x0c & 0xffffff) >> 16) | (pEntry[k].dw0x10 << 8);
                *pOut++ = ((pEntry[k].dw0x08 >> 8) & 0xffff) | (pEntry[k].dw0x0c << 16);
                *pOut++ = (pEntry[k].dw0x04 & 0xffffff) | (pEntry[k].dw0x08 << 24);
                *pOut++ = CMD_END;
            }
        }
        wordOffset += pLayout->pNodeWords[i];
    }
}
