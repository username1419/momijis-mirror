// Savedata::LiveMatchData slot +0x08 (vfunc_2): returns the payload pointer (this + 4)
//
// Retail span 0x00450000 (8 bytes).
#include <nn/types.h>
#include <Savedata/LiveMatchData.h>

void* Savedata::LiveMatchData::vfunc_2()
{
    return (u8*)this + 4;
}
