#ifndef MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILELOADDATABUFREQELEM_H
#define MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILELOADDATABUFREQELEM_H

#include <nn/types.h>

// gfl2::fs::AsyncFileManager::ArcFileLoadDataBufReqElem (RTTI index 1393, typeinfo 0x00625d2c), 0x50 bytes.
// Base chain: gfl2::fs::AsyncFileManager::ReqElemBase<gfl2::fs::AsyncFileManager::ArcFileLoadDataBufReq,(gfl2::fs::AsyncFileManager::ReqElemType::Tag)6>
// vtables: 0x00648698
class CtrHeapBase;
class Event;
class MessageArcId;

namespace gfl2
{
namespace fs
{
namespace AsyncFileManager
{
class ArcFileLoadDataBufReqElem
{
public:
    virtual ~ArcFileLoadDataBufReqElem();        // +0x00 0x00348a44 _ZN4gfl22fs16AsyncFileManager25ArcFileLoadDataBufReqElemD1Ev
    virtual u32 getType(void);                   // +0x08 0x005ad8f8 _ZN4gfl22fs16AsyncFileManager25ArcFileLoadDataBufReqElem7getTypeEv

private:
    // vptr at +0x0
    void * prev;    // 0x4
    void * next;    // 0x8
    u32 orderKey;    // 0xc
    u32 key;    // 0x10
    u8 messageArcId[0x4];    // MessageArcId
    u32 entryIndex;    // 0x18
    u32 priorityFlags;    // 0x1c
    void * pDst;    // 0x20
    u32 size;    // 0x24
    u32 * pOutSize;    // 0x28
    void * pSource;    // 0x2c
    u32 readFlags;    // 0x30
    CtrHeapBase * pHeap1;    // 0x34
    CtrHeapBase * pHeap2;    // 0x38
    u32 reserved_0x2c;    // 0x3c
    u32 reserved_0x30;    // 0x40
    u32 reserved_0x34;    // 0x44
    Event * pCompleteEvent;    // 0x48
    u32 pad;    // 0x4c
};

typedef char __size_check_ArcFileLoadDataBufReqElem[(sizeof(ArcFileLoadDataBufReqElem) == 0x50) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILELOADDATABUFREQELEM_H
