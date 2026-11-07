// Savedata::RandomGroup slot +0x08 (vfunc_2): returns the payload pointer (this + 4)
//
// Retail span 0x0044e09c (8 bytes).
#include <nn/types.h>
#include <Savedata/RandomGroup.h>

void* Savedata::RandomGroup::vfunc_2()
{
    return (u8*)this + 4;
}
