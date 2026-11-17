#ifndef MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_H
#define MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_H

#include <nn/types.h>

// gfl2::fs::AsyncFileManager (RTTI index 1395, typeinfo 0x00625d44), 0x58 bytes.
// vtables: 0x006486c0
class ArcFile;
class ArcFileCloseReq;
class ArcFileElem;
class ArcFileLoadDataBufReq;
class ArcFileLoadDataPieceBufReq;
class ArcFileLoadDataReq;
class ArcFileNameTableInfo;
class ArcFileOpenReq;
class CriticalSection;
class CtrHeapBase;
class Event;
class Result;
struct FileEasyReadReq;
class ThreadInterface;
enum MessageArcId;

namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
namespace fs
{
class Result;
struct FileEasyReadReq;

class AsyncFileManager
{
public:
    virtual ~AsyncFileManager();                                                                            // +0x00 0x003492bc _ZN4gfl22fs16AsyncFileManagerD1Ev
    static AsyncFileManager * GetInstance();                                                                // 0x0034a644
    // Builds the singleton from the fs library block at 0x00690584; a, b and c are
    // forwarded to the constructor unchanged (its worker initialisers ignore them).
    static void Create(Result * pResult, heap::CtrHeapBase * pHeap, u32 a, u32 b, u32 c);                 // 0x0034a664
    ArcFileElem * FUN_00346e64(CtrHeapBase * param_1, ArcFile * param_2);                                   // 0x00346e64
    void SyncArcFileOpen(ArcFileOpenReq * fileOpenRequest);                                                 // 0x0034718c
    void SyncArcFileClose(ArcFileCloseReq * param_1);                                                       // 0x00347738
    void AddArcFileOpenReq(ArcFileOpenReq * param_1);                                                       // 0x00347b14
    void AddFileEasyReadReq(FileEasyReadReq * param_1);                                                     // 0x00347d58
    s32 SyncFileEasyRead(FileEasyReadReq * pRequest);                                                      // 0x0034754c
    void AddArcFileCloseReq(ArcFileCloseReq * closeReq);                                                    // 0x00347e70
    void SyncArcFileLoadData(ArcFileLoadDataReq * param_1);                                                 // 0x003480e8
    void AddArcFileLoadDataReq(ArcFileLoadDataReq * fileLoadDataRequest);                                   // 0x00348448
    void SyncArcFileLoadDataBuf(ArcFileLoadDataBufReq * fileLoadDataBufRequest);                            // 0x003485d0
    void RequeueArcFileLoadData(void);                                                                      // 0x0034888c
    void AddArcFileLoadDataPieceBufReq(ArcFileLoadDataPieceBufReq * fileLoadDataPieceBufRequest);           // 0x00348e08
    u32 PeekRequest(void);                                                                                  // 0x00348f70
    void ReqList_Insert(u32 param_1, void * param_2);                                                       // 0x0034a254
    void FindArcFile(void);                                                                                 // 0x004b2da4
    ArcFile * GetArcFile(u32 arcId);                                                                         // 0x004b2e14
    void FindFileByName(void);                                                                              // 0x004b2e90
    s32 * FindArcFileElem(s32 param_1);                                                                     // 0x004b2f90
    void ResolvePriority(void);                                                                             // 0x004b3050
    void IsAllReqFinished(void);                                                                            // 0x004b3064
    u32 IsArcFileOpenFinished(MessageArcId msgArcId);                                                       // 0x004b32a8
    bool IsArcFileOpenFinishedByPath(const char * pPath);                                                   // 0x004b3214
    void IsArcFileCloseFinished(u32 param_1);                                                               // 0x004b33ac
    u32 IsFileEasyReadFinished(void * param_1);                                                             // 0x004b3428
    u32 IsArcFileLoadDataFinished(void ** pKey) const;                                                      // 0x004b35b0
    u32 IsArcFileLoadDataPieceBufFinished(void * pDst);                                                     // 0x004b3778
    bool IsArcFileLoadDataBufDstFree(void * pDst);                                                          // 0x004b3694
    void * AddArcFileLoadDataReqElem(void * pReqList, ArcFileLoadDataReq * pRequest, gfl2::heap::CtrHeapBase * pHeap,
                                     u32 tagBase);                                                          // 0x005a1ba8

private:
    // vptr at +0x0
    u8 m_unk4[0x4];                                                                                         // 0x4
    ArcFileNameTableInfo * fileThreadSlot0;                                                                 // 0x8
    u32 fileThreadSlot1;                                                                                    // 0xc
    u32 fileThreadSlot2;                                                                                    // 0x10
    u32 fileThreadSlot3;                                                                                    // 0x14
    u32 defaultPriority;                                                                                    // 0x18
    s32 * pReqList1;                                                                                        // 0x1c
    s32 * pReqList2;                                                                                        // 0x20
    s32 * pOpenFileList;                                                                                    // 0x24
    void * pCurrentReq;                                                                                     // 0x28
    void * pUnk_0x2c;                                                                                       // 0x2c
    u8 m_unk30[0x4];                                                                                        // 0x30
    CriticalSection * pReqList1CritSect;                                                                    // 0x34
    CriticalSection * pReqList2CritSect;                                                                    // 0x38
    CriticalSection * pOpenFileListCritSect;                                                                // 0x3c
    void * pWaitCritSect;                                                                                   // 0x40
    Event * eventReq1;                                                                                      // 0x44
    Event * eventReq2;                                                                                      // 0x48
    Event * eventCallerWait;                                                                                // 0x4c
    ThreadInterface * pWorkerThreadA;                                                                       // 0x50
    ThreadInterface * pWorkerThreadB;                                                                       // 0x54
};

typedef char __size_check_AsyncFileManager[(sizeof(AsyncFileManager) == 0x58) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_H
