// gfl2::fs::AsyncFileManager::ArcFileOpenReqElem complete-object destructor @
// 0x00347e6c (4-byte retail span, 0x00347e6c..0x00347e70).
//
// The request payload is a POD copy of ArcFileOpenReq, so the destructor
// releases nothing; the body is `bx lr`.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager18ArcFileOpenReqElemD1Ev
//
// Lane: asm. C++ emits the D0/D1/D2 group from one destructor definition and
// this four-byte D1 has its own pin.
//
// C++ equivalent:
//   AsyncFileManager::ArcFileOpenReqElem::~ArcFileOpenReqElem() { }

extern "C"
{
__asm void _ZN4gfl22fs16AsyncFileManager18ArcFileOpenReqElemD1Ev()
{
    bx lr
}
}
