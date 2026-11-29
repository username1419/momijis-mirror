// Savedata::BattleSpotData slot +0x08 (GetData): returns the payload pointer (this + 4)
//
// Retail span 0x00450b88 (8 bytes).
#include <nn/types.h>
#include <Savedata/BattleSpotData.h>

void* Savedata::BattleSpotData::GetData()
{
    return m_payload04;
}
