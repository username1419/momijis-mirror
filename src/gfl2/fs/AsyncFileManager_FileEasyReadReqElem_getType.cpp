// gfl2::fs::AsyncFileManager::FileEasyReadReqElem::getType @ 0x005ad8e8
// (8-byte retail span, 0x005ad8e8..0x005ad8f0).
//
// Returns the element's queue tag, 1. FileThread compares the tag against its
// dispatch cases, so this is the plain file-read path; the other element types
// answer 4, 5 and 6 (the tags their base chains name in
// include/gfl2/fs/AsyncFileManager/*.h). No instance state is read.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager19FileEasyReadReqElem7getTypeEv
//
// Lane: asm. The element class has no declaration in the tree:
// include/gfl2/fs/AsyncFileManager/FileEasyReadReq.h describes
// FileEasyReadReqElem only in a comment, so there is no member function for a
// C++ `u32 getType()` to define, and the pinned symbol names a nested class of
// AsyncFileManager that no header models.
//
// C++ equivalent:
//   u32 gfl2::fs::AsyncFileManager::FileEasyReadReqElem::getType()
//   {
//       return 1;
//   }
extern "C"
{
__asm void _ZN4gfl22fs16AsyncFileManager19FileEasyReadReqElem7getTypeEv()
{
    mov r0, #1
    bx lr
}
}
