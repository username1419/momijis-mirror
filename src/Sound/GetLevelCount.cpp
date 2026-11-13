// Sound level-table count @ 0x004a7990 (12-byte retail span,
// 0x004a7990..0x004a799c): the "last valid id" of a SoundHeap -- its count at
// +0x4 minus one. Both callers hold the heap's critical section at +0x10.
//
// Image symbol: func_004a7990 (the image carries no name for it).
#include <nn/types.h>

extern "C" s32 func_004a7990(void* pHeap)
{
    return *(s32*)((u8*)pHeap + 4) - 1; // +0x04 id count
}
