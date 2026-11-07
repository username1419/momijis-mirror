// Savedata::BerrySpot slot +0x8: plot array pointer (this + 4).
//
// Retail span 0x0045af98 (8 bytes).
#include <nn/types.h>
#include <Savedata/BerrySpot.h>

void* Savedata::BerrySpot::vfunc_2()
{
    return (u8*)this + 4;
}
