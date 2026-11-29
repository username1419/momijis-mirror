// Savedata::BerrySpot slot +0x8: plot array pointer (this + 4).
//
// Retail span 0x0045af98 (8 bytes).
#include <nn/types.h>
#include <Savedata/BerrySpot.h>

void* Savedata::BerrySpot::GetData()
{
    return m_payload04;
}
