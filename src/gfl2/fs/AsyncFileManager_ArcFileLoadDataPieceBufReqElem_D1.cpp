// gfl2::fs::AsyncFileManager::ArcFileLoadDataPieceBufReqElem::
// ~ArcFileLoadDataPieceBufReqElem (complete) @ 0x00348f6c (4-byte retail span,
// 0x00348f6c..0x00348f70).
//
// Complete-object destructor of one load-data piece entry: it owns nothing of
// its own, so the body is a bare return and the deleting counterpart at
// 0x00348f68 is the only variant that frees.
//
// Image symbol:
// _ZN4gfl22fs16AsyncFileManager30ArcFileLoadDataPieceBufReqElemD1Ev
//
// C++ equivalent: ~ArcFileLoadDataPieceBufReqElem() {}
//
// Lane: include/gfl2/fs/AsyncFileManager/ArcFileLoadDataPieceBufReqElem.h
// declares `virtual ~ArcFileLoadDataPieceBufReqElem()` as the class's first
// virtual, so an out-of-line C++ definition is its key function and emits
// `_ZTV` (no scatter region) together with the deleting variant, which retail
// keeps at 0x00348f68.
extern "C"
{
__asm void _ZN4gfl22fs16AsyncFileManager30ArcFileLoadDataPieceBufReqElemD1Ev()
{
    bx lr
}
}
