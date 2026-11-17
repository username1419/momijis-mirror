// gfl2::fs::AsyncFileManager::ArcFileLoadDataBufReqElem::~ArcFileLoadDataBufReqElem
// @ 0x00348a44 (retail span 0x00348a44..0x00348a48, 4 bytes).
// Empty complete-object destructor: the body is the bare `bx lr` of a D1 with no
// vptr reset and no member release.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager25ArcFileLoadDataBufReqElemD1Ev
//
// Lane: asm-dtor. One C++ destructor definition emits the D0/D1/D2 trio, and the
// class's deleting destructor is a separate pinned TU, so the siblings would have no
// scatter region; the element class also has no header in this tree.
//
// C++ equivalent: ArcFileLoadDataBufReqElem::~ArcFileLoadDataBufReqElem() {}

extern "C"
{
__asm void _ZN4gfl22fs16AsyncFileManager25ArcFileLoadDataBufReqElemD1Ev()
{
    bx lr
}
}
