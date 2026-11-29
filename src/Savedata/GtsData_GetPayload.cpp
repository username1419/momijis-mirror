// Returns the payload pointer (this + 8).
//
// Retail span 0x004594b0 (8 bytes).
#include <nn/types.h>
#include <Savedata/GtsData.h>

void* Savedata::GtsData::GetPayload()
{
    return m_payload08;
}
