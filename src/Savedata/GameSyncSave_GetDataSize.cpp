// Savedata::GameSyncSave slot +0x0c (GetDataSize): returns the payload size 0x200
//
// Retail span 0x0044e230 (8 bytes).
#include <Savedata/GameSyncSave.h>

s32 Savedata::GameSyncSave::GetDataSize()
{
    return kPayloadSize;
}
