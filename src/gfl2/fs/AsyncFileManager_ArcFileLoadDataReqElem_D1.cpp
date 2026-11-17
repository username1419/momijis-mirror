// gfl2::fs::AsyncFileManager::ArcFileLoadDataReqElem::~ArcFileLoadDataReqElem @
// 0x003485cc (4-byte retail span, 0x003485cc..0x003485d0).
//
// Complete-object destructor of the queue element. The request payload is a POD
// copy whose destination pointer and heaps belong to the caller, so the element
// releases nothing and the body only returns.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager22ArcFileLoadDataReqElemD1Ev
//
// Lane: asm. A destructor, and the class's key function: ArcFileLoadDataReqElem.h
// declares ~ArcFileLoadDataReqElem as its first virtual, so a C++ definition
// would emit _ZTVN4gfl22fs16AsyncFileManager22ArcFileLoadDataReqElemE from this
// TU while retail keeps that table at 0x00648684.
//
// C++ equivalent:
//   gfl2::fs::AsyncFileManager::ArcFileLoadDataReqElem::~ArcFileLoadDataReqElem() {}
extern "C"
{
__asm void _ZN4gfl22fs16AsyncFileManager22ArcFileLoadDataReqElemD1Ev()
{
    bx lr
}
}
