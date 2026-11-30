// Returns the payload size (8).
//
// Retail span 0x00459d28 (8 bytes).
// Image symbol: _ZN8Savedata8PlayTime14GetPayloadSizeEv
#include <nn/types.h>
#include <Savedata/PlayTime.h>

s32 Savedata::PlayTime::GetPayloadSize()
{
    return kPayloadSize;
}
