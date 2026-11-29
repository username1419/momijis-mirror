// Savedata::ConfigSave slot +0xc: returns the payload size (4 bytes).
//
// Retail span 0x0044ba60 (8 bytes).
#include <Savedata/ConfigSave.h>

s32 Savedata::ConfigSave::GetPayloadSize()
{
    return kPayloadSize;
}
