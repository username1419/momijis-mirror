// Returns the payload pointer (this + 4).
//
// Retail span 0x004531a8 (8 bytes).
#include <nn/types.h>
#include <Savedata/MysteryGiftSave.h>

void* Savedata::MysteryGiftSave::GetPayload()
{
    return m_payload04;
}
