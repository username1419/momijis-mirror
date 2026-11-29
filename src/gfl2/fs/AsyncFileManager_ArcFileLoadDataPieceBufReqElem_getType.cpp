// gfl2::fs::AsyncFileManager::ArcFileLoadDataPieceBufReqElem::getType
// @ 0x005ad900 (8-byte retail span, 0x005ad900..0x005ad908; vtable 0x006486ac
// slot 2). Element type tag 7, the chunked arc-file load request that
// FileThread's dispatch switch handles in case 7.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager30ArcFileLoadDataPieceBufReqElem7getTypeEv
//
// Lane: cpp. A constant return is `mov r0, #7` / `bx lr`.
#include <gfl2/fs/AsyncFileManager/ArcFileLoadDataPieceBufReqElem.h>

namespace gfl2
{
namespace fs
{
namespace AsyncFileManager
{
    u32 ArcFileLoadDataPieceBufReqElem::getType(void)
    {
        return 7;
    }
} // namespace AsyncFileManager
} // namespace fs
} // namespace gfl2
