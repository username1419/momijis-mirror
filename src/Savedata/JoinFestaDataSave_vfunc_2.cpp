// Returns the payload pointer (this + 8).
//
// Retail span 0x0045521c (8 bytes).
#include <nn/types.h>
#include <Savedata/JoinFestaDataSave.h>

void* Savedata::JoinFestaDataSave::vfunc_2()
{
    return (u8*)this + 8;
}
