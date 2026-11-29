// Savedata::BoxPokemon slot +0xc: returns the payload size 0x36600.
//
// Retail span 0x0044ad60 (12 bytes).
#include <Savedata/BoxPokemon.h>

s32 Savedata::BoxPokemon::GetPayloadSize()
{
    return kPayloadSize;
}
