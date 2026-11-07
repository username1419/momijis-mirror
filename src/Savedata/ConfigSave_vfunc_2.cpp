// Savedata::ConfigSave slot +0x8: returns the payload pointer (this + 4).
//
// Retail span 0x0044bb98 (8 bytes).
#include <nn/types.h>
#include <Savedata/ConfigSave.h>

void* Savedata::ConfigSave::vfunc_2()
{
    return (u8*)this + 4;
}
