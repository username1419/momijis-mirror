// fs_AsyncFileManager_ReqList_ctor @ 0x0034a2dc (28-byte retail span,
// 0x0034a2dc..0x0034a2f7: the 24-byte body plus the 4-byte vtable literal it
// stores).
// Initialises a request list - { vptr; head; tail } - with the fixed
// gfl2::fs::AsyncFileManager::ReqList vtable and an empty (null) head and tail.
//
// Image symbol: fs_AsyncFileManager_ReqList_ctor. The plain-C name is what the
// ported request-list code calls; retail's constructor is inlined at every
// call site, so this label is the only address it has.
#include <nn/types.h>

namespace
{
// gfl2::fs::AsyncFileManager::ReqList, 0x0c bytes.
struct ReqList
{
    u32 vptr; // 0x00  ReqList_vptr (0x00648754)
    u32 head; // 0x04
    u32 tail; // 0x08
};
} // namespace

extern "C" void fs_AsyncFileManager_ReqList_ctor(void* pThis)
{
    ReqList* pReqList = (ReqList*)pThis;
    pReqList->vptr = 0x00648754;
    pReqList->head = 0;
    pReqList->tail = 0;
}
