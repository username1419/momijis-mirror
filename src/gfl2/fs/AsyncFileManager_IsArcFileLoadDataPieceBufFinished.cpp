// gfl2::fs::AsyncFileManager::IsArcFileLoadDataPieceBufFinished @ 0x004b3778
// (124-byte retail span, 0x004b3778..0x004b37f4): reports whether no queued
// piece-buffer load request for pDst is left in the primary request list. The
// list is scanned under its critical section; an element counts when its
// virtual type tag (vptr word 2) is 7 (ArcFileLoadDataPieceBufReqElem) and the
// request's destination (+0x2c) matches. Polled once per millisecond by
// AsyncFileManager::SyncArcFileLoadDataPieceBuf after the request is queued.
//
// Image symbol:
// _ZN4gfl22fs16AsyncFileManager33IsArcFileLoadDataPieceBufFinishedEPv
//
// Lane: semantic. armcc 4.1 loads the critical-section pointer straight into a
// callee-saved register, while retail routes it through r0 first
// (`ldr r0,[r0,#0x34]; mov r6,r0`), so the section first differs at +0x9. Retail
// also compiles the two-part test as two forward branches (`cmp r0,#7 / bne`,
// then the destination compare), where the C++ `&&` yields a conditional-load
// chain (`ldreq`/`cmpeq`/`beq`).
#include <nn/os/os.h>
#include <gfl2/fs/AsyncFileManager.h>

namespace gfl2
{
namespace fs
{
    namespace
    {
        // One queued request element: 0x10-byte list header, then the request payload.
        struct ReqElem
        {
            u32* pVtbl;       // 0x00, pVtbl[2] is getType()
            ReqElem* pPrev;   // 0x04
            ReqElem* pNext;   // 0x08
            u32 orderKey;     // 0x0c
            u32 key;          // 0x10
            u32 messageArcId; // 0x14
            u32 m_unk18[0x5]; // 0x18
            void* pDst;       // 0x2c
        };

        // gfl2::fs::AsyncFileManager::ReqList (0xc bytes); the header only types the
        // member as `s32*`, so the list layout is recovered here.
        struct ReqList
        {
            void* pVtbl;    // 0x00
            ReqElem* pHead; // 0x04
            ReqElem* pTail; // 0x08
        };

        enum
        {
            REQ_TYPE_ARC_FILE_LOAD_DATA_PIECE_BUF = 7, // ArcFileLoadDataPieceBufReqElem
        };
    } // namespace

    u32 AsyncFileManager::IsArcFileLoadDataPieceBufFinished(void* pDst)
    {
        nn::os::CriticalSection* pLock = (nn::os::CriticalSection*)pReqList1CritSect;
        pLock->Enter();

        ReqElem* pElem = ((ReqList*)pReqList1)->pHead;
        while (pElem != 0)
        {
            if (((u32(*)(ReqElem*))pElem->pVtbl[2])(pElem) == REQ_TYPE_ARC_FILE_LOAD_DATA_PIECE_BUF &&
                pElem->pDst == pDst)
            {
                break;
            }
            pElem = pElem->pNext;
        }

        bool bFinished = (pElem == 0);
        pLock->Leave();
        return bFinished;
    }
} // namespace fs
} // namespace gfl2
