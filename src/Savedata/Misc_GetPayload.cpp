// Returns the payload pointer (this + 4).
//
// Retail span 0x004578ac (8 bytes).
// Image symbol: _ZN8Savedata4Misc10GetPayloadEv
#include <nn/types.h>
#include <Savedata/Misc.h>

void* Savedata::Misc::GetPayload()
{
    return m_payload04;
}
