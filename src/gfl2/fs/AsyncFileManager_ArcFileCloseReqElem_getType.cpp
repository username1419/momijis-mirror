// gfl2::fs::AsyncFileManager::ArcFileCloseReqElem::getType @ 0x005ad8e0
// (8-byte retail span, 0x005ad8e0..0x005ad8e8).
//
// Request tag getter: reports 4, the FileThread case that closes an arc file.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager19ArcFileCloseReqElem7getTypeEv
#include <gfl2/fs/AsyncFileManager/ArcFileCloseReqElem.h>

u32 gfl2::fs::AsyncFileManager::ArcFileCloseReqElem::getType()
{
    return 4;
}
