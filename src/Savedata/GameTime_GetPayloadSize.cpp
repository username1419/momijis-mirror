// Returns the payload size (0x58).
//
// Retail span 0x00459640 (8 bytes).
// Image symbol: _ZN8Savedata8GameTime14GetPayloadSizeEv
#include <Savedata/GameTime.h>

s32 Savedata::GameTime::GetPayloadSize()
{
    return kPayloadSize;
}
