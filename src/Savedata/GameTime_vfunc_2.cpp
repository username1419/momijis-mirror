// Returns the payload pointer (this + 8).
//
// Retail span 0x00459808 (8 bytes).
#include <nn/types.h>
#include <Savedata/GameTime.h>

void* Savedata::GameTime::vfunc_2()
{
    return (u8*)this + 8;
}
