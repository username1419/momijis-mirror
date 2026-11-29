// gfl2::fs::AsyncFileManager::ArcFileOpenReqElem::getType @ 0x005ad8d8 (retail span
// 0x005ad8d8..0x005ad8e0, 8 bytes; vtable slot 2).
// Returns the element tag the file thread switches on: 3, the arc-file open request.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager18ArcFileOpenReqElem7getTypeEv
//
// Embedded asm: the class vtable in the data tail pins this address.

extern "C"
{
// C++: u32 gfl2::fs::AsyncFileManager::ArcFileOpenReqElem::getType() { return 3; }
__asm void _ZN4gfl22fs16AsyncFileManager18ArcFileOpenReqElem7getTypeEv()
{
    mov r0, #3
    bx lr
}
}
