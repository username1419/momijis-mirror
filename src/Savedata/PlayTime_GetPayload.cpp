// Returns the payload pointer (this + 4).
//
// Retail span 0x00459ef8 (8 bytes).
// Image symbol: _ZN8Savedata8PlayTime10GetPayloadEv
#include <nn/types.h>
#include <Savedata/PlayTime.h>

void* Savedata::PlayTime::GetPayload()
{
    return m_payload04;
}
