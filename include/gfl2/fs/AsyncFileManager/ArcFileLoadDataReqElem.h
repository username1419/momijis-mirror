#ifndef MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILELOADDATAREQELEM_H
#define MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILELOADDATAREQELEM_H

#include <nn/types.h>

// gfl2::fs::AsyncFileManager::ArcFileLoadDataReqElem (RTTI index 1392, typeinfo 0x00625d20), 0x50 bytes.
// Base chain: gfl2::fs::AsyncFileManager::ReqElemBase<gfl2::fs::AsyncFileManager::ArcFileLoadDataReq,(gfl2::fs::AsyncFileManager::ReqElemType::Tag)5>
// vtables: 0x00648684
class CtrHeapBase;
class Event;
class MessageArcId;

namespace gfl2
{
namespace fs
{
namespace AsyncFileManager
{
class ArcFileLoadDataReqElem
{
public:
    virtual ~ArcFileLoadDataReqElem();           // +0x00 0x003485cc _ZN4gfl22fs16AsyncFileManager22ArcFileLoadDataReqElemD1Ev
    virtual void vfunc_2(void);                  // +0x08 0x005ad8f0 _ZN4gfl22fs16AsyncFileManager22ArcFileLoadDataReqElem7vfunc_2Ev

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

typedef char __size_check_ArcFileLoadDataReqElem[(sizeof(ArcFileLoadDataReqElem) == 0x50) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILELOADDATAREQELEM_H
