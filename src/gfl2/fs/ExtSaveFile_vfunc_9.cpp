// gfl2::fs::ExtSaveFile::vfunc_9 @ 0x004b28b0 (retail span
// 0x004b28b0..0x004b28c0, 16 bytes).
// Reports whether the save file is open: the status word at +0x20 is non-zero
// once Open has completed.
//
// Image symbol: _ZN4gfl22fs11ExtSaveFile7vfunc_9Ev
//
// include/gfl2/fs/ExtSaveFile.h declares the slot `void IsOpen(void)`, so the
// definition keeps C linkage and the pinned spelling and reads the field through
// a TU-local view of the object.
#include <nn/types.h>

namespace
{
// Bytes only: the slot reads one word of an object this tree does not lay out.
struct ExtSaveFileView
{
    void* pVtable; // 0x0
    u8 m_pad4[0x1c];
    u32 dwUnk20; // 0x20 non-zero while the save is open
};
} // namespace

extern "C" bool _ZN4gfl22fs11ExtSaveFile7vfunc_9Ev(ExtSaveFileView* pThis)
{
    return pThis->dwUnk20 != 0;
}
