// gfl2::fs::AsyncFileManager::ArcFileLoadDataReqElem deleting destructor @ 0x003485c8 (retail span
// 0x003485c8..0x003485cc, 4 bytes; vtable slot 1).
// The class destructor is trivial, so the deleting form is only operator delete on `this`.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager22ArcFileLoadDataReqElemD0Ev
//
// Embedded asm: the whole body is a single `b _ZdlPv` tail call, which armcc does not lay out from
// an empty C++ destructor.

extern "C"
{
// C++ shape: operator delete(this), with the class destructor empty.
__asm void _ZN4gfl22fs16AsyncFileManager22ArcFileLoadDataReqElemD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
