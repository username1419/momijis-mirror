// Savedata::BattleFesSave slot +0x08 (GetData): returns the payload pointer (this + 4)
//
// Retail span 0x0044fe00 (8 bytes).
#include <nn/types.h>
#include <Savedata/BattleFesSave.h>

void* Savedata::BattleFesSave::GetData()
{
    return m_payload04;
}
