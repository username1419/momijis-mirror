// gfl2::fs::AsyncFileManager::ArcFileOpenReqElem::~ArcFileOpenReqElem @
// 0x00347e68 (retail span 0x00347e68..0x00347e6c, 4 bytes).
// Deleting destructor of an open-request list node. The node owns no resource
// after it has been processed, so the complete-object variant is a bare return
// and this one is a tail call into operator delete.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager18ArcFileOpenReqElemD0Ev
//
// Lane: asm. One C++ `~ArcFileOpenReqElem()` emits the D0/D1/D2 group as three
// sections, and only the deleting variant is pinned here
// (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN4gfl22fs16AsyncFileManager18ArcFileOpenReqElemD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
