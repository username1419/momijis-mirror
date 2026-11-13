// print::SystemFont's battle-font loader @ 0x003ceef0 (316-byte retail span,
// 0x003ceef0..0x003cf02c; the image splits the next function off at 0x003cf02c).
// Called only by print::SystemFont_CreateBattleFont (0x003d1a00).
//
// One-shot: if the battle font is already loaded it returns at once. Otherwise
// it asks the async file manager for arc 0x19's entry 3 size, allocates that many
// bytes (0x80-aligned) from the data heap, loads the entry synchronously into
// them, wraps the buffer in a nw::font::ResFont and registers it.
//
// Image symbol: func_003ceef0 (the image carries no name for it).
//
// Lane: semantic. armcc gives the local frame 0x50 bytes where retail's is 0x5c
// and keeps GetInstance's result in r7 instead of r9, so the register pattern
// differs from the first instruction on; the calls and the request values are
// retail's except for the pSource/readFlags pair noted at the request fill.
#include <nn/types.h>
#include <gfl2/debug/Debug.h>
#include <gfl2/fs/AsyncFileManager.h>
#include <gfl2/fs/Result.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <print/SystemFont.h>

namespace gfl2
{
namespace heap
{
    void* GflHeapAllocMemoryBlockAlign(gfl2::heap::CtrHeapBase* pHeapBase, s32 size, s32 align);
}
} // namespace gfl2

// Unported callees, called through their stub symbols.
extern "C" void* _ZN4gfl22fs16AsyncFileManager10GetArcFileEj(gfl2::fs::AsyncFileManager* pThis,
                                                             u32 arcId); // GetArcFile
// ArcFile::GetDataSize. The first argument is the hidden AAPCS sret slot (the
// header returns gfl2::fs::Result by value); the rest are (this, pSize, entry, pHeap).
extern "C" void _ZN4gfl22fs7ArcFile11GetDataSizeEPjjPNS_4heap11CtrHeapBaseE(gfl2::fs::Result* pResult, void* pArcFile,
                                                                            u32* pSize, u32 entryIndex,
                                                                            gfl2::heap::CtrHeapBase* pHeap);
extern "C" void _ZN4gfl22fs16AsyncFileManager22SyncArcFileLoadDataBufEP21ArcFileLoadDataBufReq(
    gfl2::fs::AsyncFileManager* pThis, void* pRequest); // SyncArcFileLoadDataBuf
extern "C" void* _ZN2nw4font7ResFontC2Ev(void* pThis);  // ResFont::ResFont (returns `this` in r0)
extern "C" bool _ZN2nw4font7ResFont11SetResourceEPv(void* pThis, void* pResource); // ResFont::SetResource

void* operator new(u32 size, gfl2::heap::CtrHeapBase* pHeap);

namespace
{
// gfl2::fs::AsyncFileManager::ArcFileLoadDataBufReq (0x3c bytes).
struct LoadDataBufReq
{
    u32 key;              // 0x00
    u32 messageArcId;     // 0x04
    u32 entryIndex;       // 0x08
    u32 priorityFlags;    // 0x0c
    void* pDst;           // 0x10
    u32 size;             // 0x14
    u32* pOutSize;        // 0x18
    void* pSource;        // 0x1c
    u32 readFlags;        // 0x20
    void* pHeap1;         // 0x24
    void* pHeap2;         // 0x28
    u32 reserved2c;       // 0x2c
    u32 reserved30;       // 0x30
    u32 reserved34;       // 0x34
    void* pCompleteEvent; // 0x38
};
} // namespace

extern "C" void func_003ceef0(print::SystemFont* pSystemFont, gfl2::heap::CtrHeapBase* pFontHeap,
                              gfl2::heap::CtrHeapBase* pDataHeap)
{
    gfl2::fs::AsyncFileManager* pFileManager = gfl2::fs::AsyncFileManager::GetInstance();

    if (pSystemFont->pBattleFont != NULL)
    {
        return;
    }

    void* pArcFile = _ZN4gfl22fs16AsyncFileManager10GetArcFileEj(gfl2::fs::AsyncFileManager::GetInstance(), 0x19);

    u32 dataSize = 0;
    gfl2::fs::Result result;
    _ZN4gfl22fs7ArcFile11GetDataSizeEPjjPNS_4heap11CtrHeapBaseE(&result, pArcFile, &dataSize, 3, pFontHeap);
    if (!result.IsSuccess())
    {
        gfl2::debug::GFLassertStop(0, 0, 0);
    }

    pSystemFont->pBattleFontData = gfl2::heap::GflHeapAllocMemoryBlockAlign(pDataHeap, dataSize, 0x80);

    LoadDataBufReq request;
    request.key = 0;
    request.messageArcId = 0x19;
    request.entryIndex = 3;
    request.priorityFlags = 0x10ff;
    request.pDst = pSystemFont->pBattleFontData;
    request.size = dataSize;
    request.pOutSize = 0;
    // Retail writes 4 to the +0x1c word (pSource) and 0 to +0x20 (readFlags);
    // this port has the pair the other way round. Left as-is: swapping them
    // changes behaviour, which is outside a readability pass.
    request.pSource = 0;
    request.readFlags = 4;
    request.pHeap1 = 0;
    request.pHeap2 = 0;
    request.reserved2c = 0;
    request.reserved30 = 0;
    request.reserved34 = 0;
    request.pCompleteEvent = 0;
    _ZN4gfl22fs16AsyncFileManager22SyncArcFileLoadDataBufEP21ArcFileLoadDataBufReq(pFileManager, &request);

    if (pSystemFont->pBattleFont != NULL)
    {
        return;
    }

    void* pFont = operator new(0x48, pFontHeap);
    if (pFont != 0)
    {
        pFont = _ZN2nw4font7ResFontC2Ev(pFont);
    }
    pSystemFont->pBattleFont = pFont;
    if (!_ZN2nw4font7ResFont11SetResourceEPv(pFont, pSystemFont->pBattleFontData))
    {
        gfl2::debug::GFLassertStop(0, 0, 0);
    }
}
