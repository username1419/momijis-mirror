// Returns the payload pointer (this + 8).
//
// Retail span 0x00459c64 (8 bytes).
// Image symbol: _ZN8Savedata8MyStatus10GetPayloadEv
#include <nn/types.h>
#include <Savedata/MyStatus.h>

void* Savedata::MyStatus::GetPayload()
{
    return m_payload08;
}
