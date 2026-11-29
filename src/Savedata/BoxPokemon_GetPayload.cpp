// Savedata::BoxPokemon slot +0x8: returns the payload pointer (this + 4).
//
// Retail span 0x0044ba1c (8 bytes).
#include <nn/types.h>
#include <Savedata/BoxPokemon.h>

void* Savedata::BoxPokemon::GetPayload()
{
    return m_payload04;
}
