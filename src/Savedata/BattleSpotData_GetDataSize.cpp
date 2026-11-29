// Savedata::BattleSpotData slot +0x0c (GetDataSize): returns the payload size 0x204
//
// Retail span 0x00450b10 (8 bytes).
#include <Savedata/BattleSpotData.h>

s32 Savedata::BattleSpotData::GetDataSize()
{
    return kPayloadSize;
}
