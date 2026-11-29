#ifndef MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILELOADDATAPIECEBUFREQELEM_H
#define MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILELOADDATAPIECEBUFREQELEM_H

#include <nn/types.h>

// gfl2::fs::AsyncFileManager::ArcFileLoadDataPieceBufReqElem (RTTI index 1394, typeinfo 0x00625d38), 0x48 bytes.
// Base chain: gfl2::fs::AsyncFileManager::ReqElemBase<gfl2::fs::AsyncFileManager::ArcFileLoadDataPieceBufReq,(gfl2::fs::AsyncFileManager::ReqElemType::Tag)7>
// vtables: 0x006486ac
class CtrHeapBase;
class MessageArcId;

namespace gfl2
{
namespace fs
{
namespace AsyncFileManager
{
class ArcFileLoadDataPieceBufReqElem
{
public:
    virtual ~ArcFileLoadDataPieceBufReqElem();   // +0x00 0x00348f6c _ZN4gfl22fs16AsyncFileManager30ArcFileLoadDataPieceBufReqElemD1Ev
    virtual u32 getType(void);                   // +0x08 0x005ad900 getType (pinned as vfunc_2)

private:
    // vptr at +0x0
    void * prev;    // 0x4
    void * next;    // 0x8
    u32 orderKey;    // 0xc
    u32 key;    // 0x10
    u8 messageArcId[0x4];    // MessageArcId
    u32 reserved_0x08;    // 0x18
    u32 priority;    // 0x1c
    u32 reserved_0x10;    // 0x20
    u32 totalSize;    // 0x24
    u32 workPriority;    // 0x28
    void * pDst;    // 0x2c
    u8 chunkSize[0x8];    // 0x30 undefined8
    CtrHeapBase * pHeap;    // 0x38
    u8 reserved_0x2c[0x8];    // 0x3c undefined8
    u32 pad;    // 0x44
};

typedef char __size_check_ArcFileLoadDataPieceBufReqElem[(sizeof(ArcFileLoadDataPieceBufReqElem) == 0x48) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILELOADDATAPIECEBUFREQELEM_H
