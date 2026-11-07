// Returns the payload pointer (this + 4).
//
// Retail span 0x00458b84 (8 bytes).
#include <nn/types.h>
#include <Savedata/Record.h>

void* Savedata::Record::vfunc_2()
{
    return (u8*)this + 4;
}
