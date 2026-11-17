#ifndef MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILELOADDATAPIECEBUFREQ_H
#define MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILELOADDATAPIECEBUFREQ_H

#include <nn/types.h>

// gfl2::fs::AsyncFileManager::ArcFileLoadDataPieceBufReq (Ghidra struct /gfl2/fs/AsyncFileManager/ArcFileLoadDataPieceBufReq), 0x34 bytes, not polymorphic.
// Ghidra struct extent 0x34; the two undefined8 fields are 4-aligned in retail.
class CtrHeapBase;
class MessageArcId;

namespace gfl2
{
namespace fs
{
namespace AsyncFileManager
{
class ArcFileLoadDataPieceBufReq
{
public:

private:
    u32 key;                                     // 0x0
    u8 messageArcId[0x4];    // MessageArcId
    u32 reserved_0x08;    // 0x8
    u32 priority;    // 0xc
    u32 reserved_0x10;    // 0x10
    u32 totalSize;    // 0x14
    u32 workPriority;    // 0x18
    void * pDst;    // 0x1c
    u8 chunkSize[0x8];    // 0x20 undefined8
    CtrHeapBase * pHeap;    // 0x28
    u8 reserved_0x2c[0x8];    // 0x2c undefined8
};

typedef char __size_check_ArcFileLoadDataPieceBufReq[(sizeof(ArcFileLoadDataPieceBufReq) == 0x34) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILELOADDATAPIECEBUFREQ_H
