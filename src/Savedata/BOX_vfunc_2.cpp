// Returns the payload pointer (this + 4).
//
// Retail span 0x004571d8 (8 bytes).
#include <nn/types.h>
#include <Savedata/BOX.h>

void* Savedata::BOX::vfunc_2()
{
    return (u8*)this + 4;
}
