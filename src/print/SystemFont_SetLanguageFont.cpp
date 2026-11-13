// print::SystemFont::SetLanguageFont @ 0x003ced44 (352-byte retail span,
// 0x003ced44..0x003ceea4; the image splits the next function off at 0x003ceea4).
// (Re)loads the message font for `language` from archive 0x19 -- entry 2 for
// language 8, entry 1 for language 9, entry 0 otherwise. It frees the previous
// font data and font object first, then loads and swaps the new font in, and
// publishes it as pCurrentFont. Nothing happens when the font for that language
// is already loaded (nField0 == language).
//
// Image symbol: _ZN5print10SystemFont15SetLanguageFontEiPN4gfl24heap11CtrHeapBaseES4_
//
// Lane: semantic. The local frame is 0x48 bytes where retail's is 0x40, and the
// async file manager stays in r9/r8 where retail keeps it in a different pair, so
// the code differs from 0xc on; the calls, the entry selection and the request
// values are retail's.
#include <gfl2/fs/AsyncFileManager.h>
#include <gfl2/fs/Result.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <nw/font/ResFont.h>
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
extern "C" void _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv(void* pBlock);  // GflHeapFreeMemoryBlock
// ArcFile::GetDataSize. The first argument is the hidden AAPCS sret slot (the
// header returns gfl2::fs::Result by value); the rest are (this, pSize, entry, pHeap).
extern "C" void _ZN4gfl22fs7ArcFile11GetDataSizeEPjjPNS_4heap11CtrHeapBaseE(gfl2::fs::Result* pResult, void* pArcFile,
                                                                            u32* pSize, u32 entryIndex,
                                                                            gfl2::heap::CtrHeapBase* pHeap);
extern "C" void _ZN4gfl22fs16AsyncFileManager22SyncArcFileLoadDataBufEP21ArcFileLoadDataBufReq(
    gfl2::fs::AsyncFileManager* pThis, void* pRequest); // SyncArcFileLoadDataBuf
extern "C" void* _ZN2nw4font7ResFontC2Ev(void* pThis);  // ResFont::ResFont (returns `this` in r0)

void* operator new(u32 size, gfl2::heap::CtrHeapBase* pHeap);

namespace
{
// gfl2::fs::AsyncFileManager::ArcFileLoadDataBufReq (0x3c bytes). The header's
// members are private, so the request is filled through a local view.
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

namespace print
{
void SystemFont::SetLanguageFont(s32 language, gfl2::heap::CtrHeapBase* pObjectHeap,
                                 gfl2::heap::CtrHeapBase* pBufferHeap)
{
    gfl2::fs::AsyncFileManager* pFileManager;
    void* pArcFile;
    u32 entryIndex;

    if (nField0 == language)
    {
        return;
    }
    nField0 = language;

    pFileManager = gfl2::fs::AsyncFileManager::GetInstance();
    pArcFile = _ZN4gfl22fs16AsyncFileManager10GetArcFileEj(pFileManager, 0x19);

    if (pFontData != 0)
    {
        _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv(pFontData);
        pFontData = 0;
    }
    if (pFont != 0)
    {
        delete pFont; // virtual: dispatches to ResFont's deleting destructor
        pFont = 0;
    }

    if (language == 8)
    {
        entryIndex = 2;
    }
    else if (language == 9)
    {
        entryIndex = 1;
    }
    else
    {
        entryIndex = 0;
    }

    u32 dataSize;
    gfl2::fs::Result result;
    _ZN4gfl22fs7ArcFile11GetDataSizeEPjjPNS_4heap11CtrHeapBaseE(&result, pArcFile, &dataSize, entryIndex, pObjectHeap);
    result.IsSuccess(); // retail ignores the result: the load goes ahead even when it failed

    pFontData = gfl2::heap::GflHeapAllocMemoryBlockAlign(pBufferHeap, dataSize, 0x80);
    if (pFontData != 0)
    {
        LoadDataBufReq request;
        request.key = 0;
        request.messageArcId = 0x19;
        request.entryIndex = entryIndex;
        request.priorityFlags = 0x10ff;
        request.pDst = pFontData;
        request.size = dataSize;
        request.pOutSize = 0;
        request.pSource = 0;
        request.readFlags = 4;
        request.pHeap1 = 0;
        request.pHeap2 = 0;
        request.reserved2c = 0;
        request.reserved30 = 0;
        request.reserved34 = 0;
        request.pCompleteEvent = 0;
        _ZN4gfl22fs16AsyncFileManager22SyncArcFileLoadDataBufEP21ArcFileLoadDataBufReq(pFileManager, &request);

        void* pFontNew = operator new(0x48, pObjectHeap);
        nw::font::ResFont* pResFont = 0;
        if (pFontNew != 0)
        {
            pResFont = (nw::font::ResFont*)_ZN2nw4font7ResFontC2Ev(pFontNew);
        }
        pFont = pResFont;
        pResFont->SetResource(pFontData);
    }
    pCurrentFont = pFont;
}
} // namespace print
