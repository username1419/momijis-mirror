// Returns the payload pointer (this + 4).
//
// Retail span 0x004578ac (8 bytes).
#include <nn/types.h>
#include <Savedata/Misc.h>

void* Savedata::Misc::vfunc_2()
{
    return (u8*)this + 4;
}
