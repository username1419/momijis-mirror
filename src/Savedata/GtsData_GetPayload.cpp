// Returns the payload pointer (this + 8).
//
// Retail span 0x004594b0 (8 bytes).
// Image symbol: _ZN8Savedata7GtsData10GetPayloadEv
#include <nn/types.h>
#include <Savedata/GtsData.h>

void* Savedata::GtsData::GetPayload()
{
    return m_payload08;
}
