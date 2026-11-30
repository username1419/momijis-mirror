// Returns the payload size (0xc0).
//
// Retail span 0x004598c8 (8 bytes).
// Image symbol: _ZN8Savedata8MyStatus14GetPayloadSizeEv
#include <nn/types.h>
#include <Savedata/MyStatus.h>

s32 Savedata::MyStatus::GetPayloadSize()
{
    return kPayloadSize;
}
