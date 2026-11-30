// Returns the payload size (0x400).
//
// Retail span 0x00453214 (8 bytes).
// Image symbol: _ZN8Savedata16FinderStudioSave14GetPayloadSizeEv
#include <Savedata/FinderStudioSave.h>

s32 Savedata::FinderStudioSave::GetPayloadSize()
{
    return kPayloadSize;
}
