// gfl2::fs::AsyncFileManager::ArcFileElem complete-object destructor @
// 0x00346f1c (4-byte retail span, 0x00346f1c..0x00346f20).
//
// The element is a plain list node (vptr, prev, next, order key plus the
// ArcFile), so the destructor releases nothing; the body is `bx lr`.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager11ArcFileElemD1Ev
//
// Lane: asm. C++ emits the D0/D1/D2 group from one destructor definition and
// this four-byte D1 has its own pin.
//
// C++ equivalent:
//   AsyncFileManager::ArcFileElem::~ArcFileElem() { }

extern "C"
{
__asm void _ZN4gfl22fs16AsyncFileManager11ArcFileElemD1Ev()
{
    bx lr
}
}
