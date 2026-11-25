// gflnet2::p2p::NetGame::IsMaster peer entry @ 0x004bee38 (4-byte retail span,
// 0x004bee38..0x004bee3c).
//
// LiveEvent asks each stored peer id whether that peer is the session host; retail
// reaches gflnet2::p2p::NetGame::IsMaster (0x0041a46c) through this entry.
//
// Image symbol: func_004bee38

#include <nn/types.h>

extern "C" bool func_0041a46c(u32 peerId);

extern "C" __asm bool func_004bee38(u32 peerId)
{
    IMPORT func_0041a46c
    b func_0041a46c
}
