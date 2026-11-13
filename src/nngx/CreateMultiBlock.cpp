// nngx::CreateMultiBlock @ 0x0055f9b4 (200-byte retail span,
// 0x0055f9b4..0x0055fa7c: 188 bytes of code + a 3-word pool).
// Allocates and initialises the multi-record display-list block the pool keeps
// at +0x04: 0x1cc bytes = 0x34-byte header + six 0x44-byte records, every record
// owned by `owner`. Returns 0 when the allocator rejects the request.
//
// Image symbol: _ZN4nngx16CreateMultiBlockEi
//
// The store order below is retail's: armcc schedules the loop-init `mov`s before
// the last header `vstr` (3 words of the 188).
#include <static_variables.h>
#include <nngx/initgm34.h>

extern "C" void __aeabi_memclr4(void* pDest, u32 n);

namespace nngx
{
void* CreateMultiBlock(s32 owner)
{
    Allocator* pAllocator = (Allocator*)&var_00690394;
    DisplayListBlock6* pBlock;
    s32 i;
    if (pAllocator->pfnAlloc == 0)
    {
        pBlock = 0;
    }
    else
    {
        pBlock = (DisplayListBlock6*)pAllocator->pfnAlloc(0x10000, 0x100, 0, 0x1cc);
        if (pBlock != 0)
        {
            __aeabi_memclr4(pBlock, 0x1cc);
            // Fixed PICA command words of a display-list block header.
            pBlock->header.dw0x04 = 0x2600;
            pBlock->header.dw0x00 = 0x2600;
            pBlock->header.dw0x08 = 0x2901;
            pBlock->header.dw0x0c = 0x2901;
            pBlock->header.f0x28 = 0.0f;
            pBlock->header.f0x24 = 0.0f;
            pBlock->header.dw0x2c = 0;
            pBlock->header.n0x14 = -1000;
            pBlock->header.f0x20 = 0.0f;
            pBlock->header.f0x1c = 0.0f;
            pBlock->header.f0x18 = 0.0f;
            i = 0;
            while (i < 6)
            {
                pBlock->records[i].dwOwner = (u32)owner;
                i++;
            }
        }
    }
    return pBlock;
}
} // namespace nngx
