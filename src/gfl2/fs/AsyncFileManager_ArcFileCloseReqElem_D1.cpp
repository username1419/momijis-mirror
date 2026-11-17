// gfl2::fs::AsyncFileManager::ArcFileCloseReqElem::~ArcFileCloseReqElem @
// 0x00347f70 (4-byte retail span, 0x00347f70..0x00347f74).
//
// Complete-object destructor of the queue element. The embedded
// ArcFileCloseReq is a POD copy and the completion Event it points at belongs to
// the caller, so the element owns nothing and the body only returns.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager19ArcFileCloseReqElemD1Ev
//
// Lane: asm. A destructor, and the class's key function: ArcFileCloseReqElem.h
// declares ~ArcFileCloseReqElem as its first virtual, so a C++ definition would
// emit _ZTVN4gfl22fs16AsyncFileManager19ArcFileCloseReqElemE from this TU while
// retail keeps that table at 0x0064864c.
//
// C++ equivalent:
//   gfl2::fs::AsyncFileManager::ArcFileCloseReqElem::~ArcFileCloseReqElem() {}
extern "C"
{
__asm void _ZN4gfl22fs16AsyncFileManager19ArcFileCloseReqElemD1Ev()
{
    bx lr
}
}
