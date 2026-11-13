// gfl2::fs::ReqList_Insert @ 0x0034a254 (92-byte retail span,
// 0x0034a254..0x0034a2b0): priority-ordered insert of a request element into a
// ReqList { vptr, head, tail }. It walks back from the tail until it finds an
// element whose orderKey is not greater than the new one, then links the new
// element in front of it (head/tail updated when it lands at either end). Every
// Add*Req of AsyncFileManager publishes a request through this, so the worker
// thread always dequeues the lowest orderKey first.
//
// The element header is { vptr, prev, next, orderKey }, shared by every
// *ReqElem. Retail takes the list in r0 and the element in r1, so this is a free
// function rather than an AsyncFileManager member (the header's member
// declaration of the same symbol is unused).
//
// Image symbol: _ZN4gfl22fs14ReqList_InsertEPvS1_
#include <nn/types.h>

namespace gfl2
{
namespace fs
{
    namespace
    {
        struct ReqElemHeader
        {
            void* pVptr;          // 0x0
            ReqElemHeader* pPrev; // 0x4
            ReqElemHeader* pNext; // 0x8
            s32 orderKey;         // 0xc
        };

        struct ReqListHeader
        {
            void* pVptr;          // 0x0
            ReqElemHeader* pHead; // 0x4
            ReqElemHeader* pTail; // 0x8
        };
    } // namespace

    void ReqList_Insert(void* pList, void* pElem)
    {
        ReqListHeader* pListHeader = (ReqListHeader*)pList;
        ReqElemHeader* pNewElem = (ReqElemHeader*)pElem;

        ReqElemHeader* pPrev = pListHeader->pTail;
        if (pPrev != 0)
        {
            do
            {
                if (pPrev->orderKey <= pNewElem->orderKey)
                    break;
                pPrev = pPrev->pPrev;
            } while (pPrev != 0);
        }

        ReqElemHeader* pNext = (pPrev != 0) ? pPrev->pNext : pListHeader->pHead;

        pNewElem->pPrev = pPrev;
        pNewElem->pNext = pNext;
        if (pPrev != 0)
            pPrev->pNext = pNewElem;
        else
            pListHeader->pHead = pNewElem;
        if (pNext != 0)
            pNext->pPrev = pNewElem;
        else
            pListHeader->pTail = pNewElem;
    }
} // namespace fs
} // namespace gfl2
