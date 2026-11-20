// Savedata::CTRSaveLoadControl::RegisterSaveData @ 0x0045598c (320-byte retail
// span, 0x0045598c..0x00455acc; the last 16 bytes are the "data:/" literal).
//
// Primary vtable slot +0x08: appends a save container to the directory under
// "data:/<name>". The entry's size is the sum of the container's entries, each
// rounded up to the container's alignment, and the slot returns the new entry
// count. Its only caller, AppInit1_ctor (0x00405c38), passes the Savedata::SaveData
// at +0x4 as "main" and ignores the returned count.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl16RegisterSaveDataEPNS_6detail21SaveDataInterfaceViewEPKw
//
// The name describes the slot: it registers a save container in the directory, so
// the symbol is re-spelled from the parameters this body reads (container in r1,
// name in r2) and carries `PNS_6detail21SaveDataInterfaceViewEPKw`. The GFL_ASSERT is
// written out: the release build links GFLassert with --inline, which folds the leaf
// and leaves retail's zeroed argument setup and `mov r0, r0` barrier at 0x004559a8.
#include <gfl2/debug/Debug.h>

#include <Savedata/CTRSaveLoadControl.h>
#include <Savedata/SaveDataInterfaceView.h>

// armcc's `<wchar.h>` is not among the SDK headers, so the two wide-string helpers
// retail calls are declared here at their image addresses.
//
// 0x00100d28: wcscpy, compiled for 16-bit wchar_t (Thumb). This is wcscpy.c's
// embedded leaf: the destination is known to be empty, so the copy loop is the
// whole body. It stops advancing the source at the terminator and then zero-fills
// what is left of `count` rather than copying the exact remainder.
extern "C" wchar_t* wcscpy(wchar_t* pDst, const wchar_t* pSrc, u32 count);

// 0x00100d6a: wcsncat, compiled for 16-bit wchar_t (Thumb). Scans the destination
// for its terminator, appends at most `count` units starting from there and
// terminates the result, which is the non-embedded wcsncat.c body.
extern "C" wchar_t* wcsncat(wchar_t* pDst, const wchar_t* pSrc, u32 count);

// Calls the container through the view declared in SaveDataInterfaceView.h: the
// caller always passes a Savedata::SaveData, and only these three slots are read
// from it.
s32 Savedata::CTRSaveLoadControl::RegisterSaveData(Savedata::detail::SaveDataInterfaceView* pSaveData,
                                                   const wchar_t* pName)
{
    GFL_ASSERT(m_entryCount08 < m_capacity0c);

    s32 entryCount = pSaveData->vfunc_2();
    u32 total = 0;
    u32 alignment = pSaveData->vfunc_4();
    for (s32 i = 0; i < entryCount; i++)
    {
        u32 size = pSaveData->vfunc_3(i)->vfunc_3();
        total += (size + alignment - 1) & ~(alignment - 1);
    }

    m_pDirectory10[m_entryCount08].pData = pSaveData;
    m_pDirectory10[m_entryCount08].size = total;
    wcscpy(m_pDirectory10[m_entryCount08].name, L"data:/", 16);
    wcsncat(m_pDirectory10[m_entryCount08].name, pName, 10);
    return ++m_entryCount08;
}
