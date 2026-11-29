// gfl2::fs::CtrRomFileCore::GetPosition @ 0x004b2ba0 (retail span
// 0x004b2ba0..0x004b2bf4, 84 bytes).
// GetSize slot: when the ROM core reports a size, copies the cached file size at
// +0x1c to the caller's word and returns a success Result; otherwise returns a
// Result with the "index out of range" bit set.
//
// Image symbol: _ZN4gfl22fs14CtrRomFileCore7GetPositionEv
//
// No header declares this class, so the definition keeps C linkage and the
// pinned spelling and describes the object with a TU-local view.
#include <nn/types.h>
#include <gfl2/fs/Result.h>

extern "C" void _ZN4gfl22fs6ResultC1Ev(gfl2::fs::Result* pResult);

namespace
{
struct CtrRomFileCoreView
{
    void* pVtable;  // 0x0
    void* pRomFile; // 0x4 core whose slot 2 reports the file state
    u8 m_pad8[0x14];
    u32 dwUnk1c; // 0x1c file size
};

// Slot 2 (+0x08) of the ROM core; returns 2 when the size is available.
typedef u32 (*GetStateFn)(void*);
} // namespace

extern "C" gfl2::fs::Result _ZN4gfl22fs14CtrRomFileCore7GetPositionEv(CtrRomFileCoreView* pThis, u32* pOutSize)
{
    gfl2::fs::Result result;
    _ZN4gfl22fs6ResultC1Ev(&result);

    void** pVtbl = *(void***)pThis->pRomFile;
    u32 state = ((GetStateFn)pVtbl[2])(pThis->pRomFile);
    if (state == 2)
    {
        *pOutSize = pThis->dwUnk1c;
    }
    else
    {
        result.AddError(0x00100000); // same bit as ArcFile::GetDataSize
    }
    return result;
}
