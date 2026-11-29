// Savedata::PokePartySave slot +0x08 (GetPayload): returns the payload pointer (this + 4)
//
// Retail span 0x00450610 (8 bytes).
#include <nn/types.h>
#include <Savedata/PokePartySave.h>

void* Savedata::PokePartySave::GetPayload()
{
    return m_payload04;
}
