// Returns the payload pointer (this + 8).
//
// Retail span 0x00459808 (8 bytes).
// Image symbol: _ZN8Savedata8GameTime10GetPayloadEv
#include <nn/types.h>
#include <Savedata/GameTime.h>

void* Savedata::GameTime::GetPayload()
{
    return m_payload08;
}
