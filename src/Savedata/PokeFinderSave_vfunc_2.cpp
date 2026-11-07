// Savedata::PokeFinderSave slot +0x08 (vfunc_2): returns the payload pointer (this + 4)
//
// Retail span 0x00450f04 (8 bytes).
#include <nn/types.h>
#include <Savedata/PokeFinderSave.h>

void* Savedata::PokeFinderSave::vfunc_2()
{
    return (u8*)this + 4;
}
