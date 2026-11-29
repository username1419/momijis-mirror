// Savedata::UnionPokemon slot +0x08 (GetPayload): returns the payload pointer (this + 4)
//
// Retail span 0x0044e8d0 (8 bytes).
#include <nn/types.h>
#include <Savedata/UnionPokemon.h>

void* Savedata::UnionPokemon::GetPayload()
{
    return m_payload04;
}
