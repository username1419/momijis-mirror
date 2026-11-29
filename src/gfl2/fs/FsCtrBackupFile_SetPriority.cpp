// gfl2::fs::FsCtrBackupFile::SetPriority @ 0x003468d8 (retail span
// 0x003468d8..0x00346918, 64 bytes).
// Commit slot: when the file is open, hands the handle word at +0xc (cleared of
// its low bit) and the caller's argument to func_0016a994 and reports 1 on
// success, 0 on failure.
//
// Image symbol: _ZN4gfl22fs15FsCtrBackupFile8SetPriorityEv
//
// include/gfl2/fs/FsCtrBackupFile.h declares the slot `void vfunc_12(void)` while
// the body reads the second argument register and returns a value, so the
// definition keeps C linkage and the pinned spelling.
#include <nn/types.h>

extern "C" s32 func_0016a994(u32 handle, void* pArg); // backup commit

namespace
{
struct FsCtrBackupFileView
{
    void* pVtable;  // 0x0
    u8 m_pad4[0x8]; // 0x4
    u32 dwUnkc;     // 0xc handle
};

// Slot 9 (+0x24) is IsOpen().
typedef u32 (*IsOpenFn)(void*);
} // namespace

extern "C" u32 _ZN4gfl22fs15FsCtrBackupFile8SetPriorityEv(FsCtrBackupFileView* pThis, void* pArg)
{
    void** pVtbl = *(void***)pThis;
    if (((IsOpenFn)pVtbl[9])(pThis) == 0)
    {
        return 0;
    }

    s32 commitResult = func_0016a994(pThis->dwUnkc & ~1u, pArg);
    return (u32)(commitResult >> 31) + 1;
}
