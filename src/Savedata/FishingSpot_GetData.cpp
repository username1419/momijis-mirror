// Savedata::FishingSpot slot +0x08 (GetData): returns the payload pointer (this + 4)
//
// Retail span 0x0044df6c (8 bytes).
#include <nn/types.h>
#include <Savedata/FishingSpot.h>

void* Savedata::FishingSpot::GetData()
{
    return m_payload04;
}
