// nngx::UnregisterHandle @ 0x004d20e0 (144-byte retail span,
// 0x004d20e0..0x004d2168: 136 bytes of code + a 2-word pool).
// Drops a handle from the global handle list at 0x00690390: every entry of the
// two-entry nodes that stores `pEntries` is zeroed, and when the node is the
// list's current one the pool's dirty word at 0x0069c650 gets bit 0. Callers
// pass the display-list record whose address was registered as the handle
// (src/nngx/InitDisplayListPool.cpp).
//
// Image symbol: _ZN4nngx16UnregisterHandleEPv
#include <static_variables.h>
#include <nngx/initgm34.h>

namespace nngx
{
void UnregisterHandle(void* pEntries)
{
    if (pEntries == 0)
    {
        return;
    }
    HandleList* pList = *(HandleList**)&var_00690390;
    u32* pPoolFlags;
    for (HandleNode* pNode = pList->pHead; pNode != 0; pNode = pNode->pNext)
    {
        for (s32 i = 0; i < 2; i++)
        {
            HandleEntry* pEntry = &pNode->aEntries[i];
            if (pEntry->pHandle == pEntries)
            {
                if (pList->pCurrent == pNode)
                {
                    pPoolFlags = *(u32**)&var_0069c650;
                    *pPoolFlags |= 1; // pool contents are stale
                }
                pEntry->pHandle = 0;
                pEntry->dw0x00 = 0;
                pEntry->dw0x04 = 0;
                pEntry->dw0x08 = 0;
            }
        }
    }
}
} // namespace nngx
