// gfl2::fs::AsyncFileManager::FileEasyReadReqElem::~FileEasyReadReqElem @ 0x00347f78
// (retail span 0x00347f78..0x00347f7c, 4 bytes).
// Empty complete-object destructor: the body is the bare `bx lr` of a D1 with no
// vptr reset and no member release.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager19FileEasyReadReqElemD1Ev
//
// Lane: asm-dtor. One C++ destructor definition emits the D0/D1/D2 trio, and the
// class's deleting destructor is a separate pinned TU, so the siblings would have no
// scatter region; FileEasyReadReq is only forward-declared in AsyncFileManager.h.
//
// C++ equivalent: FileEasyReadReqElem::~FileEasyReadReqElem() {}

extern "C"
{
__asm void _ZN4gfl22fs16AsyncFileManager19FileEasyReadReqElemD1Ev()
{
    bx lr
}
}
