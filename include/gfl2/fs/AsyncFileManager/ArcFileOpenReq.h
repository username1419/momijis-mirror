#ifndef MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILEOPENREQ_H
#define MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILEOPENREQ_H

#include <nn/types.h>

// gfl2::fs::AsyncFileManager::ArcFileOpenReq (Ghidra struct /gfl2/fs/AsyncFileManager/ArcFileOpenReq), 0x2c bytes, not polymorphic.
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
class ArcFileOpenReq
{
public:

private:
    u32 key;                           // 0x0
    u8 messageArcId[0x4];    // MessageArcId
    u32 queuePriority;    // 0x8
    CtrHeapBase * pArcFileHeap;    // 0xc
    u32 workPriority;    // 0x10
    CtrHeapBase * pHeap;    // 0x14
    u32 flags;    // 0x18
    Result * pResultOut;    // 0x1c
    u32 reserved_0x20;    // 0x20
    u32 reserved_0x24;    // 0x24
    Event * pCompleteEvent;    // 0x28
};

typedef char __size_check_ArcFileOpenReq[(sizeof(ArcFileOpenReq) == 0x2c) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILEOPENREQ_H
