// gfl2::fs::AsyncFileManager::ArcFileElem::~ArcFileElem @ 0x00346f18 (retail
// span 0x00346f18..0x00346f1c, 4 bytes).
// Deleting destructor of one arc-file list node. The class releases nothing of
// its own, so the complete-object variant is a bare return and this one is a
// tail call into operator delete.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager11ArcFileElemD0Ev
//
// Lane: asm. One C++ `~ArcFileElem()` emits the D0/D1/D2 group as three
// sections, and only the deleting variant is pinned here
// (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN4gfl22fs16AsyncFileManager11ArcFileElemD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
