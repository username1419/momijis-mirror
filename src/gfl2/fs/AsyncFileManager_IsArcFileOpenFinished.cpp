// gfl2::fs::AsyncFileManager::IsArcFileOpenFinished @ 0x004b32a8 (124-byte
// retail span, 0x004b32a8..0x004b3324): reports whether no queued open request
// for msgArcId is left in the primary request list. The list is scanned under
// its critical section; an element counts when its virtual type tag (vptr word
// 2) is 3 (ArcFileOpenReqElem) and the request's messageArcId (+0x14) matches.
// Polled by the blocking ArcFile-open callers, hence the u32 result.
//
// Image symbol:
// _ZN4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedE12MessageArcId
//
// Lane: semantic. armcc 4.1 loads the critical-section pointer straight into a
// callee-saved register, while retail routes it through r0 first
// (`ldr r0,[r0,#0x34]; mov r6,r0`), so the section first differs at +0x9. Retail
// also compiles the two-part test as two forward branches (`cmp r0,#3 / bne`,
// then the messageArcId compare), where the C++ `&&` yields a conditional-load
// chain (`ldreq`/`cmpeq`/`beq`).
#include <nn/os/os.h>

// AsyncFileManager.h only forward-declares this enum; the values are not
// needed here, but the parameter type has to be complete.
enum MessageArcId
{
};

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
            REQ_TYPE_ARC_FILE_OPEN = 3, // ArcFileOpenReqElem
        };
    } // namespace

    u32 AsyncFileManager::IsArcFileOpenFinished(MessageArcId msgArcId)
    {
        nn::os::CriticalSection* pLock = (nn::os::CriticalSection*)pReqList1CritSect;
        pLock->Enter();

        ReqElem* pElem = ((ReqList*)pReqList1)->pHead;
        while (pElem != 0)
        {
            if (((u32(*)(ReqElem*))pElem->pVtbl[2])(pElem) == REQ_TYPE_ARC_FILE_OPEN &&
                pElem->messageArcId == (u32)msgArcId)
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
