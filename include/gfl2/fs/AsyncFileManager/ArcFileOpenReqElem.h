#ifndef MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILEOPENREQELEM_H
#define MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILEOPENREQELEM_H

#include <nn/types.h>

// gfl2::fs::AsyncFileManager::ArcFileOpenReqElem (RTTI index 1388, typeinfo 0x00625cf4), 0x40 bytes.
// Base chain: gfl2::fs::AsyncFileManager::ReqElemBase<gfl2::fs::AsyncFileManager::ArcFileOpenReq,(gfl2::fs::AsyncFileManager::ReqElemType::Tag)3>
// vtables: 0x00648638
class CtrHeapBase;
class Event;
class MessageArcId;
class Result;

namespace gfl2
{
namespace fs
{
namespace AsyncFileManager
{
class ArcFileOpenReqElem
{
public:
    virtual ~ArcFileOpenReqElem();               // +0x00 0x00347e6c _ZN4gfl22fs16AsyncFileManager18ArcFileOpenReqElemD1Ev
    virtual void vfunc_2(void);                  // +0x08 0x005ad8d8 getType (pinned as vfunc_2)

private:
    // vptr at +0x0
    void * prev;    // 0x4
    void * next;    // 0x8
    u32 orderKey;    // 0xc
    u32 key;    // 0x10
    u8 messageArcId[0x4];    // MessageArcId
    u32 queuePriority;    // 0x18
    CtrHeapBase * pArcFileHeap;    // 0x1c
    u32 workPriority;    // 0x20
    CtrHeapBase * pHeap;    // 0x24
    u32 flags;    // 0x28
    Result * pResultOut;    // 0x2c
    u32 reserved_0x20;    // 0x30
    u32 reserved_0x24;    // 0x34
    Event * pCompleteEvent;    // 0x38
    u32 pad;    // 0x3c
};

typedef char __size_check_ArcFileOpenReqElem[(sizeof(ArcFileOpenReqElem) == 0x40) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILEOPENREQELEM_H
