// nngx::CreateSingleBlock @ 0x0055fa7c (152-byte retail span,
// 0x0055fa7c..0x0055fb08: 140 bytes of code + a 3-word pool).
// Allocates and initialises the single-record display-list block the pool keeps
// at +0x00: 0x78 bytes = 0x34-byte header + one 0x44-byte record carrying
// `owner`. Returns 0 when the allocator rejects the request.
//
// Image symbol: _ZN4nngx17CreateSingleBlockEi
#include <static_variables.h>
#include <nngx/initgm34.h>

extern "C" void __aeabi_memclr4(void* pDest, u32 n);

namespace nngx
{
void* CreateSingleBlock(s32 owner)
{
    Allocator* pAllocator = (Allocator*)&var_00690394;
    DisplayListBlock1* pBlock;
    if (pAllocator->pfnAlloc == 0)
    {
        pBlock = 0;
    }
    else
    {
        pBlock = (DisplayListBlock1*)pAllocator->pfnAlloc(0x10000, 0x100, 0, 0x78);
        if (pBlock != 0)
        {
            __aeabi_memclr4(pBlock, 0x78);
            // Fixed PICA command words of a display-list block header.
            pBlock->header.dw0x04 = 0x2600;
            pBlock->header.dw0x00 = 0x2600;
            pBlock->header.dw0x08 = 0x2901;
            pBlock->header.dw0x0c = 0x2901;
            pBlock->header.f0x24 = 0.0f;
            pBlock->header.f0x28 = 0.0f;
            pBlock->header.dw0x2c = 0;
            pBlock->header.n0x14 = -1000;
            pBlock->header.f0x20 = 0.0f;
            pBlock->header.f0x1c = 0.0f;
            pBlock->header.f0x18 = 0.0f;
            pBlock->records[0].dwOwner = (u32)owner;
        }
    }
    return pBlock;
}
} // namespace nngx
