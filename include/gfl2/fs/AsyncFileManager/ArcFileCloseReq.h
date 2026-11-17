#ifndef MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILECLOSEREQ_H
#define MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILECLOSEREQ_H

#include <nn/types.h>

// gfl2::fs::AsyncFileManager::ArcFileCloseReq (Ghidra struct /gfl2/fs/AsyncFileManager/ArcFileCloseReq), 0x1c bytes, not polymorphic.
class CtrHeapBase;
class Event;
class MessageArcId;

namespace gfl2
{
namespace fs
{
namespace AsyncFileManager
{
class ArcFileCloseReq
{
public:

private:
    u32 key;                                     // 0x0
    u8 messageArcId[0x4];    // MessageArcId
    u32 priority;    // 0x8
    CtrHeapBase * pHeap;    // 0xc
    u32 flag;    // 0x10
    u32 reserved_0x14;    // 0x14
    Event * pCompleteEvent;    // 0x18
};

typedef char __size_check_ArcFileCloseReq[(sizeof(ArcFileCloseReq) == 0x1c) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILECLOSEREQ_H
