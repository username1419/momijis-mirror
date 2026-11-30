// Savedata::Situation slot +0x0c: payload size 0x7c.
//
// Retail span 0x0045bf88 (8 bytes).
// Image symbol: _ZN8Savedata9Situation14GetPayloadSizeEv
#include <nn/types.h>
#include <Savedata/Situation.h>

s32 Savedata::Situation::GetPayloadSize()
{
    return kPayloadSize;
}
