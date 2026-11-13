// nw::font::PatchResource @ 0x002c84e4 (396-byte retail span,
// 0x002c84e4..0x002c8670: the body plus its literal pool).
//
// Turns a linked CFNT/CFNU font resource into the in-memory form by adding the
// resource base address to every block pointer it holds, and rewrites the magic
// to the patched spelling (CFNU/FFNU). Returns the FINF payload (the part after
// its 8-byte block header) or null as soon as the resource holds a block tag it
// does not know.
//
// Image symbol: _ZN2nw4font13PatchResourceEPv
//
// Lane: semantic. Retail's block-count guard is a signed `ble`, this source's is
// `beq` (armcc proves the unsigned halfword cannot be negative), and the tag
// switch's subtract-and-compare chain then takes different registers and pool
// slots; the bodies diverge from +0x14 with identical case handling.
#include <nw/font/ResFont.h>

namespace nw
{
namespace font
{
    namespace
    {
        enum
        {
            TAG_CFNT = 0x544e4643, // 'CFNT'
            TAG_CFNU = 0x554e4643, // 'CFNU'
            TAG_FFNU = 0x554e4646, // 'FFNU'
            TAG_FINF = 0x464e4946, // 'FINF'
            TAG_KRNG = 0x474e524b, // 'KRNG'
            TAG_CWDH = 0x48445743, // 'CWDH'
            TAG_CMAP = 0x50414d43, // 'CMAP'
            TAG_TGLP = 0x504c4754, // 'TGLP'
            TAG_GLGR = 0x52474c47  // 'GLGR'
        };
    } // namespace

    void* PatchResource(void* pResource)
    {
        u8* pBase = (u8*)pResource;
        u32* pBlock = (u32*)(pBase + *(u16*)(pBase + 6)); // the block table at +0x06
        u32* pFontInfo = 0;
        s32 i = 0;

        if ((s32)(*(u16*)(pBase + 0x10)) > 0)
        {
            do
            {
                switch (*pBlock)
                {
                case TAG_FINF:
                    // The payload follows the 8-byte block header; every pointer in
                    // it is stored relative to the resource.
                    pFontInfo = pBlock + 2;
                    if (*(u32*)pBase == TAG_CFNT)
                    {
                        // CFNT v3: glyph width, sheet size and the sheet pointer.
                        pBlock[4] += (u32)pBase;
                        if (pBlock[5] != 0)
                        {
                            pBlock[5] += (u32)pBase;
                        }
                        if (pBlock[6] != 0)
                        {
                            pBlock[6] += (u32)pBase;
                        }
                    }
                    else
                    {
                        // CFNU: the payload starts one word later.
                        pBlock[5] += (u32)pBase;
                        if (pBlock[6] != 0)
                        {
                            pBlock[6] += (u32)pBase;
                        }
                        if (pBlock[7] != 0)
                        {
                            pBlock[7] += (u32)pBase;
                        }
                    }
                    break;

                case TAG_TGLP:
                    pBlock[7] += (u32)pBase;
                    break;

                case TAG_CWDH:
                    if (pBlock[3] != 0)
                    {
                        pBlock[3] += (u32)pBase;
                    }
                    break;

                case TAG_CMAP:
                    if (pBlock[4] != 0)
                    {
                        pBlock[4] += (u32)pBase;
                    }
                    break;

                case TAG_KRNG:
                case TAG_GLGR:
                    break;

                default:
                    return 0;
                }
                i++;
                pBlock = (u32*)((u8*)pBlock + pBlock[1]); // [1] is the block's size
            } while (i < (s32)(*(u16*)(pBase + 0x10)));
        }

        *(u32*)pBase = (*(u32*)pBase == TAG_CFNT) ? TAG_CFNU : TAG_FFNU;
        return pFontInfo;
    }
} // namespace font
} // namespace nw
