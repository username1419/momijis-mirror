// Field::ZoneDataLoader::Open @ 0x00396d7c (208-byte retail span,
// 0x00396d7c..0x00396e4c).
// Stores the heap pointer, clears the loader's result, and posts one synchronous
// arc-file open request for message arc 0x4d, reading the work heap through the
// heap's GetNextHeap slot. Returns whether the result succeeded.
//
// Image symbol: _ZN5Field14ZoneDataLoader4OpenEPN4gfl24heap11CtrHeapBaseE
//
// Lane: semantic. The failure-path GFLassert ghost is omitted and the request
// stores are scheduled in a different order; the compiled section is 172 bytes
// against the 208-byte span.
#include <Field/ZoneDataLoader.h>

#include <gfl2/heap/CtrHeapBase.h>

namespace
{
// gfl2::fs::AsyncFileManager::ArcFileOpenReq (0x2c bytes). Only the bytes retail
// writes are named; the padding stays untouched.
struct OpenReq
{
    void* pFilePath;                       // 0x00
    u32 messageArcId;                      // 0x04
    u8 queuePriority;                      // 0x08
    u8 m_unk09;                            // 0x09
    u16 m_unk0a;                           // 0x0a
    gfl2::heap::CtrHeapBase* pArcFileHeap; // 0x0c
    u8 workPriority;                       // 0x10
    u8 m_unk11;                            // 0x11
    u16 m_unk12;                           // 0x12
    gfl2::heap::CtrHeapBase* pHeap;        // 0x14
    u8 m_bFlag18;                          // 0x18
    u8 m_bFlag19;                          // 0x19
    u8 m_bFlag1a;                          // 0x1a
    u8 m_unk1b;                            // 0x1b
    gfl2::fs::Result* pResultOut;          // 0x1c
    u32 m_dwUnk20;                         // 0x20
    u32 m_dwUnk24;                         // 0x24
    void* pCompleteEvent;                  // 0x28
};

typedef char __size_check_OpenReq[(sizeof(OpenReq) == 0x2c) ? 1 : -1];
} // namespace

extern "C"
{
    // gfl2::fs::Result::Clear @ 0x0034a44c (raw stub): zeroes the two words.
    void func_0034a44c(void* pResult);

    // gfl2::fs::AsyncFileManager::SyncArcFileOpen @ 0x0034718c (ported asm).
    void _ZN4gfl22fs16AsyncFileManager15SyncArcFileOpenEPNS0_15ArcFileOpenReqE(gfl2::fs::AsyncFileManager* pThis,
                                                                               void* pRequest);
}

namespace Field
{
bool ZoneDataLoader::Open(gfl2::heap::CtrHeapBase* pHeapBase)
{
    OpenReq request;

    m_pHeap04 = pHeapBase;
    request.pFilePath = NULL;
    request.messageArcId = 0xffffffff;
    request.queuePriority = 0x10;
    request.pArcFileHeap = NULL;
    request.workPriority = 0xff;
    request.pHeap = NULL;
    request.m_bFlag18 = 0;
    request.m_bFlag19 = 0;
    request.pResultOut = NULL;
    request.m_dwUnk20 = 0;
    request.m_dwUnk24 = 0;
    request.pCompleteEvent = NULL;
    request.m_bFlag1a = 1;

    func_0034a44c(&m_result0c);

    request.messageArcId = 0x4d;
    request.queuePriority = 0x11;
    request.pArcFileHeap = m_pHeap04;
    gfl2::heap::CtrHeapBase* pHeap = m_pHeap04->GetNextHeap();
    request.pResultOut = &m_result0c;
    request.pHeap = pHeap;

    _ZN4gfl22fs16AsyncFileManager15SyncArcFileOpenEPNS0_15ArcFileOpenReqE(m_pFileManager08, &request);
    return m_result0c.IsSuccess();
}
} // namespace Field
