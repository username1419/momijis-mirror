// Returns the payload size (0x1c8).
//
// Retail span 0x00453858 (8 bytes).
// Image symbol: _ZN8Savedata16QRReaderSaveData14GetPayloadSizeEv
#include <nn/types.h>
#include <Savedata/QRReaderSaveData.h>

s32 Savedata::QRReaderSaveData::GetPayloadSize()
{
    return kPayloadSize;
}
