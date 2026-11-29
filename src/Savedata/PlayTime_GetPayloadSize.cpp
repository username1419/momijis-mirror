// Returns the payload size (8).
//
// Retail span 0x00459d28 (8 bytes).
#include <nn/types.h>
#include <Savedata/PlayTime.h>

s32 Savedata::PlayTime::GetPayloadSize()
{
    return kPayloadSize;
}
