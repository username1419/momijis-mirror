#ifndef MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILECLOSEREQELEM_H
#define MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILECLOSEREQELEM_H

#include <nn/types.h>

// gfl2::fs::AsyncFileManager::ArcFileCloseReqElem (RTTI index 1389, typeinfo 0x00625d00), 0x30 bytes.
// Base chain: gfl2::fs::AsyncFileManager::ReqElemBase<gfl2::fs::AsyncFileManager::ArcFileCloseReq,(gfl2::fs::AsyncFileManager::ReqElemType::Tag)4>
// vtables: 0x0064864c
class CtrHeapBase;
class Event;
class MessageArcId;

namespace gfl2
{
namespace fs
{
namespace AsyncFileManager
{
class ArcFileCloseReqElem
{
public:
    virtual ~ArcFileCloseReqElem();              // +0x00 0x00347f70 _ZN4gfl22fs16AsyncFileManager19ArcFileCloseReqElemD1Ev
    virtual u32 vfunc_2(void);                   // +0x08 0x005ad8e0 getType _ZN4gfl22fs16AsyncFileManager19ArcFileCloseReqElem7vfunc_2Ev

private:
    // vptr at +0x0
    void * prev;    // 0x4
    void * next;    // 0x8
    u32 orderKey;    // 0xc
    u32 key;    // 0x10
    u8 messageArcId[0x4];    // MessageArcId
    u32 priority;    // 0x18
    CtrHeapBase * pHeap;    // 0x1c
    u32 flag;    // 0x20
    u32 reserved_0x14;    // 0x24
    Event * pCompleteEvent;    // 0x28
    u32 pad;    // 0x2c
};

typedef char __size_check_ArcFileCloseReqElem[(sizeof(ArcFileCloseReqElem) == 0x30) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILECLOSEREQELEM_H
