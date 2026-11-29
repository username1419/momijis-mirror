// Returns the payload size (0x150).
//
// Retail span 0x004579ec (8 bytes).
#include <Savedata/Footer.h>

s32 Savedata::Footer::GetPayloadSize()
{
    return kPayloadSize;
}
