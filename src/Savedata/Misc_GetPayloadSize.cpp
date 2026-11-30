// Returns the payload size (0x1fc).
//
// Retail span 0x0045740c (8 bytes).
// Image symbol: _ZN8Savedata4Misc14GetPayloadSizeEv
#include <Savedata/Misc.h>

s32 Savedata::Misc::GetPayloadSize()
{
    return kPayloadSize;
}
