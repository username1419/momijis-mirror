// Savedata::SaveData slot +0x8: the save's entry count, 0x28 (39 payload
// sectors plus the header).
//
// Retail span 0x004c550c (8 bytes).
// Image symbol: _ZN8Savedata8SaveData13GetHeaderSizeEv
#include <nn/types.h>
#include <Savedata/SaveData.h>

s32 Savedata::SaveData::GetHeaderSize()
{
    return kEntryCount;
}
