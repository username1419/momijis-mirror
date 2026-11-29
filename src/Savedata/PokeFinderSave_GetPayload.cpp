// Savedata::PokeFinderSave slot +0x08 (GetPayload): returns the payload pointer (this + 4)
//
// Retail span 0x00450f04 (8 bytes).
#include <nn/types.h>
#include <Savedata/PokeFinderSave.h>

void* Savedata::PokeFinderSave::GetPayload()
{
    return m_payload04;
}
