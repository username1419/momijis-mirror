// Savedata::BattleInstSave slot +0x08 (GetPayload): returns the payload pointer (this + 4)
//
// Retail span 0x00450a78 (8 bytes).
#include <nn/types.h>
#include <Savedata/BattleInstSave.h>

void* Savedata::BattleInstSave::GetPayload()
{
    return &m_payload04;
}
