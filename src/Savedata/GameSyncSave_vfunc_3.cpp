// Savedata::GameSyncSave slot +0x0c (vfunc_3): returns the payload size 0x200
//
// Retail span 0x0044e230 (8 bytes).
#include <Savedata/GameSyncSave.h>

s32 Savedata::GameSyncSave::vfunc_3()
{
    return kPayloadSize;
}
