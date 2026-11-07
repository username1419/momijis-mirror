// Savedata::GameSyncSave slot +0x08 (vfunc_2): returns the payload pointer (this + 4)
//
// Retail span 0x0044e594 (8 bytes).
#include <nn/types.h>
#include <Savedata/GameSyncSave.h>

void* Savedata::GameSyncSave::vfunc_2()
{
    return (u8*)this + 4;
}
