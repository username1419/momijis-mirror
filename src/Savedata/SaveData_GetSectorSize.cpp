// Savedata::SaveData slot +0x10: sector size 0x200.
//
// Retail span 0x004c5504 (8 bytes).
#include <nn/types.h>
#include <Savedata/SaveData.h>

s32 Savedata::SaveData::GetSectorSize()
{
    return kSectorSize;
}
