// Savedata::ValidationSave slot +0x08 (vfunc_2): returns the payload pointer (this + 4)
//
// Retail span 0x00451028 (8 bytes).
#include <nn/types.h>
#include <Savedata/ValidationSave.h>

void* Savedata::ValidationSave::vfunc_2()
{
    return (u8*)this + 4;
}
