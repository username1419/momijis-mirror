// Savedata::Sodateya slot +0x8: payload pointer (this + 8).
//
// Retail span 0x0045ac4c (8 bytes).
#include <nn/types.h>
#include <Savedata/Sodateya.h>

void* Savedata::Sodateya::vfunc_2()
{
    return (u8*)this + 8;
}
