// Savedata::RandomGroup slot +0x0c (GetPayloadSize): returns the payload size 0x14
//
// Retail span 0x0044dfd0 (8 bytes).
#include <nn/types.h>
#include <Savedata/RandomGroup.h>

s32 Savedata::RandomGroup::GetPayloadSize()
{
    return kPayloadSize;
}
