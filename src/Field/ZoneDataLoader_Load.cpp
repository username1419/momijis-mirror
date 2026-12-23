// Field::ZoneDataLoader::Load @ 0x00396e4c (448-byte retail span,
// 0x00396e4c..0x0039700c).
// Posts two synchronous arc-file load-data requests for message arc 0x4d. The
// first loads the zone-data block into the output slots at +0x14/+0x18, the
// second the second block at +0x1c/+0x20; each request reads its work heaps
// through the heap's GetNextHeap slot and reports into the loader's Result.
// Returns true only when both requests succeeded.
//
// Image symbol: _ZN5Field14ZoneDataLoader4LoadEv
//
// Lane: semantic. The two failure-path GFLassert ghosts are omitted and the
// request-field stores are scheduled differently; the compiled section is 332
// bytes against the 448-byte span.
#include <Field/ZoneDataLoader.h>

#include <gfl2/heap/CtrHeapBase.h>

namespace
{
// gfl2::fs::AsyncFileManager::ArcFileLoadDataReq (0x3c bytes). Retail stores
// addresses of the loader's output words in the Ghidra-named pDst/size slots;
// they are kept as opaque pointers here to preserve the layout.
struct LoadDataReq
{
    void* pFilePath;                 // 0x00
    u32 messageArcId;                // 0x04
    u32 entryIndex;                  // 0x08
    u8 workPriority;                 // 0x0c
    u8 queuePriority;                // 0x0d
    u16 m_unk0e;                     // 0x0e
    void* pDst;                      // 0x10
    void* pSize;                     // 0x14
    void* pOutSize;                  // 0x18
    void* pSource;                   // 0x1c
    u32 readFlags;                   // 0x20
    gfl2::heap::CtrHeapBase* pHeap1; // 0x24
    gfl2::heap::CtrHeapBase* pHeap2; // 0x28
    u8 m_bReserved2c;                // 0x2c
    u8 m_unk2d;                      // 0x2d
    u16 m_unk2e;                     // 0x2e
    gfl2::fs::Result* pResult;       // 0x30
    u32 m_dwReserved34;              // 0x34
    void* pCompleteEvent;            // 0x38
};

typedef char __size_check_LoadDataReq[(sizeof(LoadDataReq) == 0x3c) ? 1 : -1];
} // namespace

extern "C"
{
    // gfl2::fs::Result::Clear @ 0x0034a44c (raw stub): zeroes the two words.
    void func_0034a44c(void* pResult);

    // gfl2::fs::AsyncFileManager::SyncArcFileLoadData @ 0x003480e8 (raw stub).
    void func_003480e8(gfl2::fs::AsyncFileManager* pThis, void* pRequest);
}

namespace Field
{
bool ZoneDataLoader::Load()
{
    LoadDataReq request;

    request.workPriority = 0xff;
    request.queuePriority = 0x10;
    request.messageArcId = 0xffffffff;
    request.pFilePath = NULL;
    request.entryIndex = 0xffffffff;
    request.pDst = NULL;
    request.pSize = NULL;
    request.pOutSize = NULL;
    request.pSource = NULL;
    request.readFlags = 4;
    request.pHeap1 = NULL;
    request.pHeap2 = NULL;
    request.m_bReserved2c = 0;
    request.pResult = NULL;
    request.m_dwReserved34 = 0;
    request.pCompleteEvent = NULL;

    func_0034a44c(&m_result0c);

    request.pDst = &m_pZoneData14;
    request.pSize = &m_zoneCount18;
    request.entryIndex = 0;
    request.messageArcId = 0x4d;
    request.queuePriority = 0x11;
    request.pSource = m_pHeap04;
    request.readFlags = 4;
    request.pHeap1 = m_pHeap04->GetNextHeap();
    request.pHeap2 = m_pHeap04->GetNextHeap();
    request.pResult = &m_result0c;

    func_003480e8(m_pFileManager08, &request);
    bool bFirst = m_result0c.IsSuccess();
    func_0034a44c(&m_result0c);

    request.entryIndex = 1;
    request.pDst = &m_pZoneData1c;
    request.pSize = &m_zoneCount20;
    request.messageArcId = 0x4d;
    request.queuePriority = 0x11;
    request.pSource = m_pHeap04;
    request.readFlags = 4;
    request.pHeap1 = m_pHeap04->GetNextHeap();
    request.pHeap2 = NULL;
    request.pResult = &m_result0c;

    func_003480e8(m_pFileManager08, &request);
    bool bSecond = m_result0c.IsSuccess();

    return bFirst && bSecond;
}
} // namespace Field
