// Returns the payload pointer (this + 4).
//
// Retail span 0x00459ef8 (8 bytes).
#include <nn/types.h>
#include <Savedata/PlayTime.h>

void* Savedata::PlayTime::vfunc_2()
{
    return (u8*)this + 4;
}
