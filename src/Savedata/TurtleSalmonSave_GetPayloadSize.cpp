// Returns the payload size (0x200).
//
// Retail span 0x00453f54 (8 bytes).
// Image symbol: _ZN8Savedata16TurtleSalmonSave14GetPayloadSizeEv
#include <nn/types.h>
#include <Savedata/TurtleSalmonSave.h>

s32 Savedata::TurtleSalmonSave::GetPayloadSize()
{
    return kPayloadSize;
}
