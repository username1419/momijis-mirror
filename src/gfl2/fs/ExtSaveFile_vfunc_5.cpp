// gfl2::fs::ExtSaveFile::vfunc_5 @ 0x00343a80 (retail span
// 0x00343a80..0x00343af8, 120 bytes).
// Write slot: when the file is open, hands the buffer to the save core, records
// the returned status at +0x28 and sets the pending-write bytes; returns the
// byte count the core reports, or 0 when the write failed or the file is closed.
//
// Image symbol: _ZN4gfl22fs11ExtSaveFile7vfunc_5Ev
//
// include/gfl2/fs/ExtSaveFile.h declares the slot `void Write(void)` and keeps
// the fields private, so the definition keeps C linkage and the pinned spelling,
// reaches the fields through a TU-local view and calls the IsOpen slot through
// the vtable word.
#include <nn/types.h>

extern "C" u32 func_0016cf8c(u32* pFile, u32* pWritten, void* pSrc, u32 size, u32 flags); // save core write
extern "C" u8 func_003434f8(u32* pStatus);                                                // status word test

namespace
{
struct ExtSaveFileView
{
    void* pVtable;  // 0x0
    u8 m_pad4[0x8]; // 0x4
    u32 dwUnkc;     // 0xc save core state
    u8 m_pad10[0x18];
    u32 dwUnk28; // 0x28 write status
    u8 bUnk2c;   // 0x2c
    u8 bUnk2d;   // 0x2d pending-write flag
};

// Slot 9 (+0x24) is IsOpen().
typedef u32 (*IsOpenFn)(void*);
} // namespace

extern "C" u32 _ZN4gfl22fs11ExtSaveFile7vfunc_5Ev(ExtSaveFileView* pThis, void* pSrc, u32 size)
{
    void** pVtbl = *(void***)pThis;
    if (((IsOpenFn)pVtbl[9])(pThis) == 0)
    {
        return 0;
    }

    u32 written = 0;
    pThis->dwUnk28 = func_0016cf8c(&pThis->dwUnkc, &written, pSrc, size, 0);
    u8 bStatus = func_003434f8(&pThis->dwUnk28);
    pThis->bUnk2c = bStatus;
    if (bStatus == 0)
    {
        pThis->bUnk2d = 1;
        return written;
    }
    return 0;
}
