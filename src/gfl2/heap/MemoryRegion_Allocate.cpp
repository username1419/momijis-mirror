// gfl2::heap::MemoryRegion::Allocate @ 0x00172530 (364-byte retail span,
// 0x00172530..0x0017269c).
// Aligned first-fit allocation out of the region's address-ordered block list,
// under the region's critical section. `pBlock` is linked into the list and its
// {addr,size} are filled in; the return value is the address handed out, or 0
// when nothing fits.
//
// Image symbol: _ZN4gfl24heap12MemoryRegion8AllocateEPNS0_11MemoryBlockEjj
//
// Lane: semantic. Retail keeps the free-list head in ip and the running gap end
// in r1 across the whole walk; armcc 4.1 b894 reloads m_pFreeList and m_pLimit
// inside the list-link paths and schedules the branches differently, so the same
// logic compiles to different bytes. The 364-byte section fills the span.
#include <gfl2/heap/MemoryRegionAllocate.h>

namespace gfl2
{
namespace heap
{
    namespace
    {
        // Links `pBlock` in after `pWhere` in the address-ordered block list.
        __forceinline void InsertAfter(MemoryBlock* pWhere, MemoryBlock* pBlock)
        {
            pBlock->pPrev = pWhere;
            pWhere->pNext->pPrev = pBlock;
            pBlock->pNext = pWhere->pNext;
            pWhere->pNext = pBlock;
        }

        // Starts the free list with a single block that points at itself both ways.
        __forceinline void LinkFirst(MemoryRegion* pRegion, MemoryBlock* pBlock)
        {
            pBlock->pNext = pBlock;
            pBlock->pPrev = pBlock;
            pRegion->m_pFreeList = pBlock;
        }
    } // namespace

    u32 MemoryRegion::Allocate(MemoryBlock* pBlock, u32 size, u32 alignment)
    {
        m_criticalSection.Enter();

        MemoryBlock* pHead = m_pFreeList;
        MemoryBlock* pFit = 0;
        u32 gapEnd = (u32)m_pLimit;

        // First fit, starting past the head block: gapEnd is lowered to just below
        // each block the walk passes, so the gap the next block has to fit into is
        // [previous block end, this block start).
        if (pHead != 0 && pHead->pNext != 0)
        {
            MemoryBlock* pCurrent = pHead->pNext;
            do
            {
                if (size + alignment <= gapEnd - (pCurrent->addr + pCurrent->size))
                {
                    pFit = pCurrent;
                    break;
                }
                gapEnd = pCurrent->addr - alignment;
                if (pHead == pCurrent)
                {
                    break;
                }
                pCurrent = pCurrent->pNext;
            } while (pCurrent != 0);
        }

        u32 addr;
        if (pFit != 0)
        {
            addr = pFit->addr + pFit->size + alignment;
            MemoryBlock* pAfterHead = (pHead != 0) ? pHead->pNext : 0;
            if (pAfterHead != pFit && pFit->pPrev != 0)
            {
                MemoryBlock* pBefore = pFit->pPrev;
                InsertAfter(pBefore, pBlock);
                if (pHead == pBefore)
                {
                    m_pFreeList = pBlock;
                }
            }
            else if (pHead != 0)
            {
                InsertAfter(pHead, pBlock);
            }
            else
            {
                LinkFirst(this, pBlock);
            }
        }
        else if (pHead != 0)
        {
            // No hole: the block only fits in front of the first block.
            addr = (u32)m_pBase;
            if (addr + size + alignment > pHead->addr)
            {
                m_criticalSection.Leave();
                return 0;
            }
            InsertAfter(pHead, pBlock);
            m_pFreeList = pBlock; // retail re-points the list head at the inserted block
        }
        else
        {
            // Empty list: the block starts at the region base.
            addr = (u32)m_pBase;
            if ((u32)m_pLimit < addr + size)
            {
                m_criticalSection.Leave();
                return 0;
            }
            LinkFirst(this, pBlock);
        }

        pBlock->addr = addr;
        pBlock->size = size;
        m_criticalSection.Leave();
        return addr;
    }
} // namespace heap
} // namespace gfl2
