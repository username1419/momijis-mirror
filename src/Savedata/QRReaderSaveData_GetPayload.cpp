// Returns the payload pointer (this + 8).
//
// Retail span 0x00453ea4 (8 bytes).
#include <nn/types.h>
#include <Savedata/QRReaderSaveData.h>

void* Savedata::QRReaderSaveData::GetPayload()
{
    return m_payload08;
}
