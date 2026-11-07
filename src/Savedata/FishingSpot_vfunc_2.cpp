// Savedata::FishingSpot slot +0x08 (vfunc_2): returns the payload pointer (this + 4)
//
// Retail span 0x0044df6c (8 bytes).
#include <nn/types.h>
#include <Savedata/FishingSpot.h>

void* Savedata::FishingSpot::vfunc_2()
{
    return (u8*)this + 4;
}
