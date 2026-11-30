// Savedata::Situation slot +0x8: payload pointer (this + 4).
//
// Retail span 0x0045c014 (8 bytes).
// Image symbol: _ZN8Savedata9Situation10GetPayloadEv
#include <nn/types.h>
#include <Savedata/Situation.h>

void* Savedata::Situation::GetPayload()
{
    return m_payload04;
}
