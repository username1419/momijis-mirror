// gfl2::fs::AsyncFileManager::SyncArcFileLoadDataPieceBuf @ 0x00348bcc
// (0x23c-byte retail body, 0x00348bcc..0x00348e08; the function table splits it
// at 0x00348d3c into FUN_00348bcc/FUN_00348d3c, so the verifier's span is only
// the first 0x170 bytes - the compiled section fills exactly that).
//
// Queues one piece-buffer load request on the primary request list and waits for
// it: the 0x48-byte request element is built on the stack (list header, then the
// ArcFileLoadDataPieceBufReq payload), the caller's wait event is armed for the
// first request of a burst, the worker is signalled, and the request is polled
// once per millisecond until IsArcFileLoadDataPieceBufFinished reports it gone.
//
// Image symbol:
// _ZN4gfl22fs16AsyncFileManager27SyncArcFileLoadDataPieceBufEPNS1_26ArcFileLoadDataPieceBufReqE
//
// Lane: semantic. Retail copies the 0x34-byte payload out of the request with
// field-ordered VFP loads (`vldr s0..s9`, `vldmia`) interleaved with the priority
// fixups and needs an 8-register prologue with a 0x4c-byte frame; armcc 4.1
// turns the C++ struct assignment into one `vldmia`/`vstmia` pair, saves four
// registers and takes a 0x48-byte frame, so the bytes differ from +0x0 on.
#include <nn/os/os.h>
#include <nn/types.h>
#include <gfl2/debug/Debug.h>

// Unported callees, called through their image symbols.
extern "C" void _ZN4gfl22fs14ReqList_InsertEPvS1_(void* pList, void* pElem);
extern "C" void _ZN4gfl26thread5Event6SignalEv(void* pEvent);
extern "C" void _ZN4gfl26thread5Event4WaitEv(void* pEvent);
extern "C" void _ZN4gfl26thread5Event5ClearEv(void* pEvent);
extern "C" void sleepThreadOneMillisecond(void);

namespace gfl2
{
namespace fs
{
    namespace
    {
        // The 0x34-byte request payload (ArcFileLoadDataPieceBufReq).
        struct Payload
        {
            u32 key;          // 0x00
            u32 messageArcId; // 0x04
            u32 dataOffset;   // 0x08
            u8 priority;      // 0x0c
            u8 m_pad0d[3];    // 0x0d
            u32 offset;       // 0x10
            u32 totalSize;    // 0x14
            u8 workPriority;  // 0x18
            u8 m_pad19[3];    // 0x19
            void* pDst;       // 0x1c
            u32 chunkSize;    // 0x20
            u32 chunkSizeHi;  // 0x24
            void* pHeap;      // 0x28
            u32 reserved_2c;  // 0x2c
            u32 reserved_30;  // 0x30
        };

        // The 0x48-byte request element: the list header, then the payload.
        struct ReqElem
        {
            u32* pVtbl;   // 0x00
            void* pPrev;  // 0x04
            void* pNext;  // 0x08
            u32 orderKey; // 0x0c
            Payload req;  // 0x10
            u32 m_pad44;  // 0x44
        };

        // gfl2::fs::AsyncFileManager::ReqList (0xc bytes).
        struct ReqList
        {
            void* pVtbl; // 0x00
            void* pHead; // 0x04
            void* pTail; // 0x08
        };

        enum
        {
            REQ_ELEM_VTABLE = 0x006486b4,    // ArcFileLoadDataPieceBufReqElem vtable + 8
            PRIORITY_UNSET = 0xff,           // payload says "use the manager's priority"
            MAX_WORK_PRIORITY = 0x1f,        // retail asserts above this
            ORDER_KEY_BASE_PIECE_BUF = 0x40, // element keys 0x40..0x5f: base + workPriority
        };

        typedef char __size_check_ReqElem[(sizeof(ReqElem) == 0x48) ? 1 : -1];
        typedef char __size_check_Payload[(sizeof(Payload) == 0x34) ? 1 : -1];
    } // namespace

    // Only the fields this file touches; the layout is the one Ghidra recovered.
    // It is redeclared instead of including AsyncFileManager.h because retail's
    // symbol takes AsyncFileManager::ArcFileLoadDataPieceBufReq (mangled NS1_),
    // while the header declares the parameter with the global
    // ArcFileLoadDataPieceBufReq - defining the member against the header would emit
    // a different symbol.
    class AsyncFileManager
    {
    public:
        class ArcFileLoadDataPieceBufReq;

        s32 SyncArcFileLoadDataPieceBuf(ArcFileLoadDataPieceBufReq* pReq); // 0x00348bcc
        u32 IsArcFileLoadDataPieceBufFinished(void* pDst);                 // 0x004b3778

    private:
        u8 m_pad0[0x18];                            // 0x00
        u32 defaultPriority;                        // 0x18
        void* pReqList1;                            // 0x1c
        u8 m_pad20[0x10];                           // 0x20
        u8 m_flag30;                                // 0x30 nonzero while a caller waits
        u8 m_pad31[0x3];                            // 0x31
        nn::os::CriticalSection* pReqList1CritSect; // 0x34
        u8 m_pad38[0x8];                            // 0x38
        void* pWaitCritSect;                        // 0x40
        void* eventReq1;                            // 0x44
        u8 m_pad48[0x4];                            // 0x48
        void* eventCallerWait;                      // 0x4c
    };

    s32 AsyncFileManager::SyncArcFileLoadDataPieceBuf(ArcFileLoadDataPieceBufReq* pReq)
    {
        ReqElem elem;
        elem.req = *(Payload*)pReq;
        elem.pPrev = 0;
        elem.pNext = 0;
        elem.pVtbl = (u32*)REQ_ELEM_VTABLE;

        // ---- priority fixups, still before the element is published ----
        u32 priority = elem.req.priority;
        if ((priority & 0xff) == PRIORITY_UNSET)
        {
            priority = (priority & 0xffffff00) | (defaultPriority & 0xff);
        }
        elem.req.priority = (u8)priority;

        u32 workPriority = elem.req.workPriority;
        if (workPriority > MAX_WORK_PRIORITY)
        {
            debug::GFLassertStop(0, 0, 0);
        }
        elem.orderKey = (workPriority & 0xff) + ORDER_KEY_BASE_PIECE_BUF;

        // ---- arm the caller's wait event for the first request of a burst ----
        void* pWaitEvent = 0;
        ((nn::os::CriticalSection*)pWaitCritSect)->Enter();
        if (m_flag30 == 0)
        {
            elem.req.reserved_30 = (u32)eventCallerWait;
            m_flag30 = 1;
            pWaitEvent = eventCallerWait;
        }
        ((nn::os::CriticalSection*)pWaitCritSect)->Leave();

        // ---- publish and wake the worker ----
        ((nn::os::CriticalSection*)pReqList1CritSect)->Enter();
        _ZN4gfl22fs14ReqList_InsertEPvS1_(pReqList1, &elem);
        _ZN4gfl26thread5Event6SignalEv(eventReq1);
        ((nn::os::CriticalSection*)pReqList1CritSect)->Leave();

        if (pWaitEvent != 0)
        {
            _ZN4gfl26thread5Event4WaitEv(pWaitEvent);
            _ZN4gfl26thread5Event5ClearEv(pWaitEvent);
            ((nn::os::CriticalSection*)pWaitCritSect)->Enter();
            m_flag30 = 0;
            ((nn::os::CriticalSection*)pWaitCritSect)->Leave();
        }

        // ---- poll until the worker drops the element ----
        u32 count = 0;
        for (;;)
        {
            s32 result = (s32)IsArcFileLoadDataPieceBufFinished(elem.req.pDst);
            if (result != 0)
            {
                return result;
            }
            sleepThreadOneMillisecond();
            count++;
            if (count > 0x7ffffffd) // 0x7ffffffd is ~2^31 polls of 1 ms: a 32-bit counter guard
            {
                return 0;
            }
        }
    }
} // namespace fs
} // namespace gfl2
