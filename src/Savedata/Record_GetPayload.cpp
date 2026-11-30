// Returns the payload pointer (this + 4).
//
// Retail span 0x00458b84 (8 bytes).
// Image symbol: _ZN8Savedata6Record10GetPayloadEv
#include <nn/types.h>
#include <Savedata/Record.h>

void* Savedata::Record::GetPayload()
{
    return m_payload04;
}
