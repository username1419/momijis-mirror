// nngx::FindShaderUniform @ 0x0049172c (336-byte retail span,
// 0x0049172c..0x0049187c).
// Looks one uniform up in a shader node's uniform table and reports where the
// value lives. `pInfo->bNodeSelect` selects which of the command list's two node
// indices is searched (1 = the destination node). `index` counts only the entries
// with a valid PICA uniform id (0x00-0x6e, 0x70-0x72, 0x78-0x87); any other id
// aborts the lookup. The index-th such entry fills in the value pointer (node +
// entry data offset), the two register ids rebased to their bank, and fails when
// the bank implied by the id (1..4) is not the `pInfo->bBank` the caller wants.
// Returns 1 when the entry was handed out, 0 otherwise.
//
// Image symbol: _ZN4nngx17FindShaderUniformEPNS_17ShaderCommandListEPNS_17ShaderUniformInfoEi
//
// The node, entry and pInfo layouts come from include/nngx/initgm44.h.
//
// Lane: semantic. Statements, order and literals are retail's; armcc only
// allocates registers differently - the three node offsets are loaded into
// r4/r6/ip in retail and into r3/r4/r5 here, and the two base pointers land in
// r5/r7 vs r6/r4, so the first differing byte is at +0x5. The compiled section is
// padded to the 336-byte span.
#include <nn/types.h>

#include <nngx/initgm44.h>

u8 nngx::FindShaderUniform(ShaderCommandList* pList, ShaderUniformInfo* pInfo, s32 index)
{
    s32 matched = -1;
    ShaderNode* pNode = pList->apNodes[pInfo->bNodeSelect == 1 ? pList->dwDstNodeIndex : pList->dwSrcNodeIndex];
    const ShaderUniformEntry* pEntries = (const ShaderUniformEntry*)((const u8*)pNode + pNode->nUniformTableOffset);
    const u8* pData = (const u8*)pNode + pNode->nUniformDataOffset;

    for (s32 i = 0; i < pNode->dwUniformCount; i++)
    {
        u32 id = pEntries[i].wId;

        if ((u32)(id - 0x78) >= 0x10 && (u32)(id - 0x70) >= 3 && (u32)(id - 0x10) >= 0x5f && id >= 0xf)
            return 0;

        matched++;
        if (matched != index)
            continue;

        pInfo->pData = (void*)(pEntries[i].dwDataOffset + (u32)pData);
        pInfo->bLo = (u8)pEntries[i].wId;
        pInfo->bHi = (u8)pEntries[i].wId2;
        if (pInfo->bLo >= 0x78)
        {
            pInfo->bLo -= 0x78;
            pInfo->bHi -= 0x78;
            if (pInfo->bBank != 4)
                return 0;
        }
        else if (pInfo->bLo >= 0x70)
        {
            pInfo->bLo -= 0x70;
            pInfo->bHi -= 0x70;
            if (pInfo->bBank != 3)
                return 0;
        }
        else if (pInfo->bLo >= 0x10)
        {
            pInfo->bLo -= 0x10;
            pInfo->bHi -= 0x10;
            if (pInfo->bBank != 2)
                return 0;
        }
        else if (pInfo->bBank != 1)
        {
            return 0;
        }
        return 1;
    }
    return 0;
}
