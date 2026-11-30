// Savedata::SaveData slot +0x20: forward a null argument to sector 0's slot
// +0x10 and tail-call it.
//
// Retail span 0x00459f6c (20 bytes).
// Image symbol: _ZN8Savedata8SaveData15ClearAllSectorsEv
#include <nn/types.h>
#include <Savedata/SaveData.h>

// The sector-interface vtable; only the slot called here (vfunc_4) is named.
struct SectorVtbl
{
    void* m_apUnk[4];                      // +0x00 dtor, +0x04 deleting dtor, +0x08 vfunc_2, +0x0c vfunc_3
    void (*vfunc_4)(void* pSelf, u32 arg); // +0x10
};

void Savedata::SaveData::ClearAllSectors()
{
    void* pSector = m_pHeader;
    SectorVtbl* pVtbl = *(SectorVtbl**)pSector;
    pVtbl->vfunc_4(pSector, 0);
}
