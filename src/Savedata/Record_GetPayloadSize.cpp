// Returns the payload size (0x358).
//
// Retail span 0x00458a0c (8 bytes).
// Image symbol: _ZN8Savedata6Record14GetPayloadSizeEv
#include <nn/types.h>
#include <Savedata/Record.h>

s32 Savedata::Record::GetPayloadSize()
{
    return kPayloadSize;
}
