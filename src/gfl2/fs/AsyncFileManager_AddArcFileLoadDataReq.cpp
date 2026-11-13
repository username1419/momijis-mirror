// gfl2::fs::AsyncFileManager::AddArcFileLoadDataReq @ 0x00348448 (120-byte
// retail span, 0x00348448..0x003484bf).
// Copies the caller's request, substitutes the manager's default worker
// priority when the request asks for 0xff, and queues it on the primary request
// list under that list's critical section, signalling the primary request event.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqEP18ArcFileLoadDataReq
#include <nn/os/os.h>

// AsyncFileManager.h only forward-declares this enum; its values are not needed
// here, but the parameter type has to be complete.
enum MessageArcId
{
};

#include <gfl2/fs/AsyncFileManager.h>
#include <gfl2/thread/Event.h>

namespace gfl2
{
namespace fs
{
    namespace
    {
        // ArcFileLoadDataReq layout (0x3c bytes). The real request class lives in
        // gfl2::fs::AsyncFileManager, keeps every field private, and is a different type
        // from the global ArcFileLoadDataReq the method signature names, so the port
        // mirrors the layout here. workPriority/queuePriority are the low two bytes of
        // the manager's priorityFlags word.
        struct LoadDataReq
        {
            u32 key;                   // 0x00
            u32 messageArcId;          // 0x04
            u32 entryIndex;            // 0x08
            u8 workPriority;           // 0x0c
            u8 queuePriority;          // 0x0d
            u16 pad_0x0e;              // 0x0e
            void* pDst;                // 0x10
            u32 size;                  // 0x14
            u32* pOutSize;             // 0x18
            void* pSource;             // 0x1c
            u32 readFlags;             // 0x20
            heap::CtrHeapBase* pHeap1; // 0x24
            heap::CtrHeapBase* pHeap2; // 0x28
            u32 reserved_0x2c;         // 0x2c
            u32 reserved_0x30;         // 0x30
            u32 reserved_0x34;         // 0x34
            void* pCompleteEvent;      // 0x38
        };
    } // namespace

    void AsyncFileManager::AddArcFileLoadDataReq(ArcFileLoadDataReq* fileLoadDataRequest)
    {
        LoadDataReq reqCopy = *reinterpret_cast<LoadDataReq*>(fileLoadDataRequest);
        u32 workPriority = reqCopy.workPriority;
        if (workPriority == 0xff)
        {
            workPriority = *reinterpret_cast<u8*>(&defaultPriority);
        }
        reqCopy.workPriority = workPriority;

        // The header spells the slot gfl2::fs::CriticalSection; the object at +0x34
        // is an nn::os::CriticalSection (same layout).
        nn::os::CriticalSection* pLock = (nn::os::CriticalSection*)pReqList1CritSect;
        pLock->Enter();
        AddArcFileLoadDataReqElem(pReqList1, (ArcFileLoadDataReq*)&reqCopy, reqCopy.pHeap1, 0x80);
        ((thread::Event*)eventReq1)->Signal();
        pLock->Leave();
    }
} // namespace fs
} // namespace gfl2
