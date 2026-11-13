// nngx::InitDisplayListPool @ 0x0053b08c (432-byte retail span,
// 0x0053b08c..0x0053b240: 420 bytes of code + a 3-word pool).
// (Re)initialises the display-list pool: publishes the caller's 0x8ac-byte pool
// at 0x0069c67c, clears it, allocates the single- and multi-record display-list
// blocks plus the 0x9c-byte state block and, when a previous pool is still
// registered, tears the old blocks down through UnregisterHandle/FreeBlock
// first. Returns 0 when the new blocks are all in place, -1 after a teardown.
//
// Image symbol: _ZN4nngx19InitDisplayListPoolEPv
#include <static_variables.h>
#include <nngx/initgm34.h>

extern "C" void __aeabi_memclr4(void* pDest, u32 n);

namespace nngx
{
s32 InitDisplayListPool(void* pPool)
{
    Allocator* pAllocator = (Allocator*)&var_00690394;
    FreeFn* pfnFreeSlot = (FreeFn*)&var_00690398; // pAllocator->pfnFree
    DisplayListPoolRef* pPoolRef = (DisplayListPoolRef*)&var_0069c67c;
    s32 result = -1;
    pPoolRef->pPool = (DisplayListPool*)pPool;
    __aeabi_memclr4(pPool, 0x8ac);
    pPoolRef->pPool->pSingleBlock = CreateSingleBlock(0);
    pPoolRef->pPool->pMultiBlock = CreateMultiBlock(0);

    void* pState;
    if (pAllocator->pfnAlloc == 0)
    {
        pState = 0;
    }
    else
    {
        pState = pAllocator->pfnAlloc(0x10000, 0x100, 0, 0x9c);
        if (pState != 0)
        {
            __aeabi_memclr4(pState, 0x9c);
            *(u32*)pState = 0; // retail stores the first word again after the clear
        }
    }
    pPoolRef->pPool->pState = pState;

    // ---- tear the previous pool down, newest block first ----
    DisplayListBlock1* pSingle = (DisplayListBlock1*)pPoolRef->pPool->pSingleBlock;
    if (pSingle != 0)
    {
        if (pPoolRef->pPool->pMultiBlock != 0 && pState != 0)
        {
            result = 0;
            goto done;
        }
        UnregisterHandle(&pSingle->records[0]);
        FreeBlock(pSingle->header.dw0x2c, &pSingle->records[0]);
        if (*pfnFreeSlot != 0)
        {
            (*pfnFreeSlot)(0x10000, 0x100, 0, pSingle);
        }
    }

    DisplayListBlock6* pMulti = (DisplayListBlock6*)pPoolRef->pPool->pMultiBlock;
    if (pMulti != 0)
    {
        for (s32 i = 0; i < 6; i++)
        {
            UnregisterHandle(&pMulti->records[i]);
            FreeBlock(pMulti->header.dw0x2c, &pMulti->records[i]);
        }
        if (*pfnFreeSlot != 0)
        {
            (*pfnFreeSlot)(0x10000, 0x100, 0, pMulti);
        }
    }

    if (pPoolRef->pPool->pState != 0)
    {
        if (*pfnFreeSlot == 0)
        {
            goto done;
        }
        (*pfnFreeSlot)(0x10000, 0x100, 0, pPoolRef->pPool->pState);
    }
    if (*pfnFreeSlot != 0)
    {
        (*pfnFreeSlot)(0x10000, 0x100, 0, pPoolRef->pPool);
    }

done:
    pPoolRef->dwRegistered = 1;
    __aeabi_memclr4(pPoolRef->pPool->pState, 0x9c);
    return result;
}
} // namespace nngx
