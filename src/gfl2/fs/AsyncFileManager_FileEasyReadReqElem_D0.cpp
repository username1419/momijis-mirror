// gfl2::fs::AsyncFileManager::FileEasyReadReqElem::~FileEasyReadReqElem @
// 0x00347f74 (4-byte retail span, 0x00347f74..0x00347f78).
// Deleting destructor of one queued easy-read request. The element owns no
// resources, so the complete-object variant is a bare return and this one is a
// tail call into operator delete.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager19FileEasyReadReqElemD0Ev
//
// Lane: asm. One C++ `~FileEasyReadReqElem()` emits the D0/D1/D2 group as three
// sections while only the deleting variant is scatter-pinned, so the body stays
// (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
// C++ shape: operator delete(this);
__asm void _ZN4gfl22fs16AsyncFileManager19FileEasyReadReqElemD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
