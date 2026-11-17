#ifndef MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_FILEEASYREADREQ_H
#define MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_FILEEASYREADREQ_H

#include <nn/types.h>

// gfl2::fs::FileEasyReadReq (0x34 bytes): the request value importFileBuffer
// builds on the stack and SyncFileEasyRead copies into a
// FileEasyReadReqElem. Field 0x04 is a tag byte whose value + 0x40 becomes the
// element's queue order key; 0x08 receives the loaded buffer address.
namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
namespace fs
{
class Result;

struct FileEasyReadReq
{
    const char* pPath;                    // 0x00
    u8 tag;                               // 0x04
    u8 pad05[3];
    void** ppOutBuffer;                   // 0x08
    u32 unk0c;                            // 0x0c
    float size;                           // 0x10 (size out-pointer; see importFileBuffer)
    heap::CtrHeapBase* pHeap;             // 0x14
    u32 flags;                            // 0x18
    heap::CtrHeapBase* pHeap2;            // 0x1c
    u32 unk20;                            // 0x20
    u8 b24;                               // 0x24
    u8 pad25[3];
    Result* pResult;                      // 0x28
    u32 unk2c;                            // 0x2c
    u32 unk30;                            // 0x30
};

typedef char __size_check_FileEasyReadReq[(sizeof(FileEasyReadReq) == 0x34) ? 1 : -1];
} // namespace fs
} // namespace gfl2

#endif // MOMIJIS_GFL2_FS_ASYNCFILEEASYREADREQ_H
