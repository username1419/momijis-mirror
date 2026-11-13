// nw::font::ResFont::SetResource @ 0x002c833c (352-byte retail span,
// 0x002c833c..0x002c849c: the body plus its six-word literal pool).
//
// Binds a CFNT/CFNU font resource to this font. An already-patched resource
// (CFNU/FFNU) is used as is; a linked one (CFNT/FFNT) is version-checked and then
// patched in place (0x002c84e4). Either way the FINF payload and the optional
// KRNG block are located through the resource's block table and handed to the
// base class, which also rebuilds the texture record.
//
// Image symbol: _ZN2nw4font7ResFont11SetResourceEPv
//
// Lane: semantic. Retail tests the two linked magics with two pool loads and
// branches between them; armcc folds CFNT/FFNT into one compare plus `add #3`
// (the two differ in one byte) and moves the pBlock = 0 initialisation above the
// guard, so the bodies diverge from +0x05 with identical results.
#include <nw/font/ResFont.h>

namespace nw
{
namespace font
{
    namespace
    {
        enum
        {
            TAG_CFNU = 0x554e4643, // 'CFNU'
            TAG_FFNU = 0x554e4646, // 'FFNU'
            TAG_CFNT = 0x544e4643, // 'CFNT'
            TAG_FFNT = 0x544e4646, // 'FFNT'
            TAG_FINF = 0x464e4946, // 'FINF'
            TAG_KRNG = 0x474e524b  // 'KRNG'
        };
    } // namespace

    bool ResFont::SetResource(void* pResource)
    {
        u8* pBase = (u8*)pResource;
        u32 magic;
        u32* pBlock = 0;
        u32* pIter;
        u32* pKerning = 0;
        s32 count;
        s32 i;

        if (pResourceInfo != 0)
        {
            return false;
        }

        // +0x06 is the block table's offset (relative to the resource) and +0x10 the
        // number of blocks it holds; each block's +0x04 word is its size.
        magic = *(u32*)pBase;
        if (magic == TAG_CFNU || magic == TAG_FFNU)
        {
            count = (s32)(*(u16*)(pBase + 0x10));
            pIter = (u32*)(pBase + *(u16*)(pBase + 6));
            for (i = 0; i < count; i++)
            {
                if (*pIter == TAG_FINF)
                {
                    pBlock = pIter + 2;
                    break;
                }
                pIter = (u32*)((u8*)pIter + pIter[1]);
            }
        }
        else if (magic == TAG_CFNT)
        {
            // Linked v3.0.0 resource: the header must claim at least two blocks.
            if (IsValidResource(pResource, TAG_CFNT, 0x03000000, 2))
            {
                pBlock = (u32*)PatchResource(pResource);
            }
        }
        else
        {
            // Linked v4.0.0 (CFFT) resource.
            if (IsValidResource(pResource, TAG_FFNT, 0x04000000, 2))
            {
                pBlock = (u32*)PatchResource(pResource);
            }
        }

        if (pBlock == 0)
        {
            return false;
        }

        count = (s32)(*(u16*)(pBase + 0x10));
        pIter = (u32*)(pBase + *(u16*)(pBase + 6));
        for (i = 0; i < count; i++)
        {
            if (*pIter == TAG_KRNG)
            {
                pKerning = pIter + 2;
                break;
            }
            pIter = (u32*)((u8*)pIter + pIter[1]);
        }

        SetupResource(pResource, pBlock, pKerning);
        SetupTexture();
        return true;
    }
} // namespace font
} // namespace nw
