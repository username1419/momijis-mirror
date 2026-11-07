// Savedata::PokeDiarySave slot +0x08 (vfunc_2): returns the payload pointer (this + 4)
//
// Retail span 0x0045053c (8 bytes).
#include <nn/types.h>
#include <Savedata/PokeDiarySave.h>

void* Savedata::PokeDiarySave::vfunc_2()
{
    return (u8*)this + 4;
}
