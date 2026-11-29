// Savedata::FishingSpot slot +0x0c (GetDataSize): returns the payload size 0x100
//
// Retail span 0x0044df1c (8 bytes).
#include <Savedata/FishingSpot.h>

s32 Savedata::FishingSpot::GetDataSize()
{
    return kPayloadSize;
}
