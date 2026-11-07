// Savedata::ResortSave slot +0x08 (vfunc_2): returns the payload pointer (this + 4)
//
// Retail span 0x0044dce8 (8 bytes).
#include <nn/types.h>
#include <Savedata/ResortSave.h>

void* Savedata::ResortSave::vfunc_2()
{
    return (u8*)this + 4;
}
