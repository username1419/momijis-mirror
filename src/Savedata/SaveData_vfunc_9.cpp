// Savedata::SaveData::SetDirtyFlag @ 0x0045a294 (16-byte retail span,
// 0x0045a294..0x0045a2a4).
// Sets the save-dirty flag at +0x68478. Retail branches into the shared store
// tail of vfunc_10 (0x00458ad0 is vfunc_10 + 0x10), so the two slots share the
// flag store.
//
// Image symbol: _ZN8Savedata8SaveData12SetDirtyFlagEv
//
// Lane: asm, unsplit neighbour. The body ends in `b vfunc_10 + 0x10`, a target
// inside another pinned function with no symbol of its own; C++ cannot branch to
// an interior label of a separate TU, and defining the shared tail here would
// duplicate vfunc_10's region.
//
// C++ equivalent:
//   void SaveData::SetDirtyFlag() { m_bDirty68478 = 1; }   // shared tail of vfunc_10
extern "C"
{
__asm void _ZN8Savedata8SaveData12SetDirtyFlagEv()
{
    IMPORT _ZN8Savedata8SaveData14ClearDirtyFlagEv
    add r0, r0, #0x68000
    mov r1, #1
    add r0, r0, #0x11c
    b _ZN8Savedata8SaveData14ClearDirtyFlagEv + 0x10
}
}
