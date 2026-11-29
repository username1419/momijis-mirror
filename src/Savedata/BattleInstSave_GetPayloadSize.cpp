// Savedata::BattleInstSave slot +0x0c (GetPayloadSize): returns the payload size 0x1fc
//
// Retail span 0x00450734 (8 bytes).
#include <Savedata/BattleInstSave.h>

s32 Savedata::BattleInstSave::GetPayloadSize()
{
    return kPayloadSize;
}
