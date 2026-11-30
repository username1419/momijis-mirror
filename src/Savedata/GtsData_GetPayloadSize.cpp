// Returns the payload size (0x228).
//
// Retail span 0x004593cc (8 bytes).
// Image symbol: _ZN8Savedata7GtsData14GetPayloadSizeEv
#include <Savedata/GtsData.h>

s32 Savedata::GtsData::GetPayloadSize()
{
    return kPayloadSize;
}
