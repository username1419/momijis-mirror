// Savedata::PokeFinderSave slot +0x0c (vfunc_3): returns the payload size 0xb60
//
// Retail span 0x00450d90 (8 bytes).
#include <nn/types.h>
#include <Savedata/PokeFinderSave.h>

s32 Savedata::PokeFinderSave::vfunc_3()
{
    return kPayloadSize;
}
