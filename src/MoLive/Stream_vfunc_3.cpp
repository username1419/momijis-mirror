// MoLive::Stream slot +0x0c: takes the one-byte stream type, -1 on no data.
//
// Retail span 0x003d9c8c (24 bytes).
#include <MoLive/Stream.h>

s32 MoLive::Stream::vfunc_3(void* pBuf, u32 size)
{
    if (size == 0)
        return -1;
    dwType = *(u8*)pBuf;    // +0x14
    return 1;
}
