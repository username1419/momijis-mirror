// gfl2::fs::AsyncFileManager::IsArcFileOpenFinishedByPath @ 0x004b3214
// (136-byte retail span, 0x004b3214..0x004b329c): reports whether no queued
// open request for pPath is left in the primary request list. An element counts
// when its virtual type tag (vptr word 2) is 3 (ArcFileOpenReqElem) and the
// request's archive name (+0x10) compares equal to pPath under IsSamePath, so
// two spellings of one path (either separator) count as the same request.
//
// Image symbol:
// _ZN4gfl22fs16AsyncFileManager27IsArcFileOpenFinishedByPathEPKc
//
// Lane: semantic. armcc 4.1 loads the critical-section pointer straight into r5,
// while retail routes it through r0 first (`ldr r0,[r0,#0x34]; mov r5,r0`), so
// the section first differs at +0x9; the type-tag test and the IsSamePath call
// agree with retail.
#include <nn/os/os.h>

// AsyncFileManager.h only forward-declares this enum; the values are not
// needed here, but the parameter type of IsArcFileOpenFinished has to be
// complete.
enum MessageArcId
{
};

#include <gfl2/fs/AsyncFileManager.h>

namespace gfl2
{
namespace fs
{
    bool IsSamePath(const char* pPathA, const char* pPathB); // 0x0034a074

    namespace
    {
        // One queued request element: 0x10-byte list header, then the request payload.
        struct ReqElem
        {
            u32* pVtbl;        // 0x00, pVtbl[2] is getType()
            ReqElem* pPrev;    // 0x04
            ReqElem* pNext;    // 0x08
            u32 orderKey;      // 0x0c
            const char* pName; // 0x10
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

    bool AsyncFileManager::IsArcFileOpenFinishedByPath(const char* pPath)
    {
        nn::os::CriticalSection* pLock = (nn::os::CriticalSection*)pReqList1CritSect;
        pLock->Enter();

        ReqElem* pElem = ((ReqList*)pReqList1)->pHead;
        while (pElem != 0)
        {
            if (((u32(*)(ReqElem*))pElem->pVtbl[2])(pElem) == REQ_TYPE_ARC_FILE_OPEN && IsSamePath(pElem->pName, pPath))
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
