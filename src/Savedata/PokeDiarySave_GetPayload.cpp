// Savedata::PokeDiarySave slot +0x08 (GetPayload): returns the payload pointer (this + 4)
//
// Retail span 0x0045053c (8 bytes).
#include <nn/types.h>
#include <Savedata/PokeDiarySave.h>

void* Savedata::PokeDiarySave::GetPayload()
{
    return m_payload04;
}
