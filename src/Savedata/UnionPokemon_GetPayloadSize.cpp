// Savedata::UnionPokemon slot +0x0c (GetPayloadSize): returns the payload size 0x30c
//
// Retail span 0x0044e7ac (8 bytes).
#include <nn/types.h>
#include <Savedata/UnionPokemon.h>

s32 Savedata::UnionPokemon::GetPayloadSize()
{
    return kPayloadSize;
}
