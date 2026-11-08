// Savedata::SaveData slot +0x8: the saved header size 0x28.
//
// Retail span 0x004c550c (8 bytes).
#include <nn/types.h>
#include <Savedata/SaveData.h>

s32 Savedata::SaveData::vfunc_2()
{
    return kHeaderSize;
}
