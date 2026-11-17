#ifndef MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILELOADDATABUFREQ_H
#define MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILELOADDATABUFREQ_H

#include <nn/types.h>

// gfl2::fs::AsyncFileManager::ArcFileLoadDataBufReq (Ghidra struct /gfl2/fs/AsyncFileManager/ArcFileLoadDataBufReq), 0x3c bytes, not polymorphic.
class CtrHeapBase;
class Event;
class MessageArcId;

namespace gfl2
{
namespace fs
{
namespace AsyncFileManager
{
class ArcFileLoadDataBufReq
{
public:

private:
    u32 key;                 // 0x0
    u8 messageArcId[0x4];    // MessageArcId
    u32 entryIndex;          // 0x8
    u32 priorityFlags;       // 0xc
    void * pDst;             // 0x10
    u32 size;                // 0x14
    u32 * pOutSize;          // 0x18
    void * pSource;          // 0x1c
    u32 readFlags;           // 0x20
    CtrHeapBase * pHeap1;    // 0x24
    CtrHeapBase * pHeap2;    // 0x28
    u32 reserved_0x2c;       // 0x2c
    u32 reserved_0x30;       // 0x30
    u32 reserved_0x34;       // 0x34
    Event * pCompleteEvent;  // 0x38
};

typedef char __size_check_ArcFileLoadDataBufReq[(sizeof(ArcFileLoadDataBufReq) == 0x3c) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILELOADDATABUFREQ_H
