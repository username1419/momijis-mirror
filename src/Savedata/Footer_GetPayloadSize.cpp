// Returns the payload size (0x150).
//
// Retail span 0x004579ec (8 bytes).
// Image symbol: _ZN8Savedata6Footer14GetPayloadSizeEv
#include <Savedata/Footer.h>

s32 Savedata::Footer::GetPayloadSize()
{
    return kPayloadSize;
}
