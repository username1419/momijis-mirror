// Returns the payload size (0x58).
//
// Retail span 0x00459640 (8 bytes).
#include <Savedata/GameTime.h>

s32 Savedata::GameTime::GetPayloadSize()
{
    return kPayloadSize;
}
