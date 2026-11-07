// Returns the payload pointer (this + 4).
//
// Retail span 0x00453f68 (8 bytes).
#include <nn/types.h>
#include <Savedata/TurtleSalmonSave.h>

void* Savedata::TurtleSalmonSave::vfunc_2()
{
    return (u8*)this + 4;
}
