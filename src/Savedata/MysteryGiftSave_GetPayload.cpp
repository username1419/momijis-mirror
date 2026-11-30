// Returns the payload pointer (this + 4).
//
// Retail span 0x004531a8 (8 bytes).
// Image symbol: _ZN8Savedata15MysteryGiftSave10GetPayloadEv
#include <nn/types.h>
#include <Savedata/MysteryGiftSave.h>

void* Savedata::MysteryGiftSave::GetPayload()
{
    return m_payload04;
}
