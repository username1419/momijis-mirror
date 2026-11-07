// Savedata::ZukanData slot +0x8: payload pointer (this + 4).
//
// Retail span 0x0045ce9c (8 bytes).
#include <nn/types.h>
#include <Savedata/ZukanData.h>

void* Savedata::ZukanData::vfunc_2()
{
    return (u8*)this + 4;
}
