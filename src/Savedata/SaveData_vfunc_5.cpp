// Savedata::SaveData::InitializeAllSectors @ 0x0045a240 (84-byte retail span,
// 0x0045a240..0x0045a294; the last four bytes are the literal pool word holding
// the sector-table offset).
// Broadcasts one argument to every save block: slot +0x10 of each of the 0x27
// sector objects in the container's table, then slot +0x10 of the header object
// at +0x4, which retail tail-calls. That slot is the block's Reset(pArg), so a
// null argument clears every block.
//
// Image symbol: _ZN8Savedata8SaveData20InitializeAllSectorsEPv
//
// The container layout (header pointer at +0x4, 0x27-entry sector table at
// +0x6a588) is described in notes/savedata_pipeline.md §2. SaveData.h models no
// data members and is shared with the other slot TUs, so both slots are read
// through a byte view of the container.
#include <nn/types.h>
#include <Savedata/SaveData.h>

namespace
{
// A signed bound keeps retail's `blt` loop test; an enumerator would promote
// the comparison to unsigned and emit `bcc`.
static const s32 SECTOR_COUNT = 0x27;

enum
{
    HEADER_OFFSET = 0x4,
    SECTOR_TABLE_OFFSET = 0x6a588,
};

// The prefix of the block vtable every sector and the header share
// (notes/savedata_pipeline.md §2.2): +0x00 dtor, +0x04 deleting dtor,
// +0x08 GetPayload, +0x0c GetPayloadSize, +0x10 Reset(pArg). The sectors are
// unrelated classes whose bodies live in the sibling src/Savedata TUs, so only
// the slot called here is named; declaring a polymorphic class for them would
// add RTTI and a vcallinfo section.
struct BlockVtbl
{
    void* m_apUnk[4];
    void (*vfunc_4)(void* pSelf, void* pArg); // +0x10
};
} // namespace

// SaveData.h declares this slot as BroadcastToSectors, but the image symbol
// spells it InitializeAllSectors, so the definition keeps the pin.
extern "C" void _ZN8Savedata8SaveData20InitializeAllSectorsEPv(Savedata::SaveData* pThis, void* pArg)
{
    for (s32 i = 0; i < SECTOR_COUNT; i++)
    {
        void* pSector = *(void**)((u8*)pThis + SECTOR_TABLE_OFFSET + i * 4);
        (*(BlockVtbl**)pSector)->vfunc_4(pSector, pArg);
    }

    void* pHeader = *(void**)((u8*)pThis + HEADER_OFFSET);
    (*(BlockVtbl**)pHeader)->vfunc_4(pHeader, pArg);
}
