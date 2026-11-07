// Savedata::SaveData slot +0x20: forward a null argument to sector 0's slot
// +0x10 and tail-call it.
//
// Retail span 0x00459f6c (20 bytes).
#include <nn/types.h>
#include <Savedata/SaveData.h>

void Savedata::SaveData::vfunc_8()
{
    void* pSector = *(void**)((u8*)this + 4);
    (*(void (**)(void*, u32))(*(void***)pSector + 4))(pSector, 0);
}
