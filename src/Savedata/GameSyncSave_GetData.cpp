// Savedata::GameSyncSave slot +0x08 (GetData): returns the payload pointer (this + 4)
//
// Retail span 0x0044e594 (8 bytes).
#include <nn/types.h>
#include <Savedata/GameSyncSave.h>

void* Savedata::GameSyncSave::GetData()
{
    return m_payload04;
}
