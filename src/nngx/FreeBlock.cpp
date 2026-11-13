// nngx::FreeBlock @ 0x0055fb14 (232-byte retail span,
// 0x0055fb14..0x0055fbf0: 220 bytes of code + a 3-word pool).
// Releases the GPU-side allocation described by a display-list record. Kind 0
// frees only the fixed 0x10000-byte window the record carries; kinds 0x10000 and
// 0x20000 also free the record's own allocation at +0x3c. The record's first
// three words are cleared either way.
//
// Image symbol: _ZN4nngx9FreeBlockEjPv
//
// A tag is (arena << 16) | kind. Tags at or above the second arena base
// (0x02010000) are re-based before the kind test, which is why both a
// subtraction and a signed compare appear below.
#include <static_variables.h>
#include <nngx/initgm34.h>

namespace
{
// Tag layout: (arena << 16) | kind. ARENA_ID is also the arena word handed to
// the free callback; TAG_ARENA_2 only shifts the kind test for later tags.
enum
{
    ARENA_ID = 0x101,
    TAG_ARENA_1 = ARENA_ID << 16, // 0x01010000
    TAG_ARENA_2 = 0x201 << 16,    // 0x02010000
    TAG_KIND_BUFFER = 0x10000,
    TAG_KIND_RECORD = 0x20000
};
} // namespace

namespace nngx
{
void FreeBlock(u32 tag, void* block)
{
    u32 arena = ARENA_ID;
    FreeFn3* pfnFreeSlot = (FreeFn3*)&var_00690398;
    DisplayListRecord* pRecord = (DisplayListRecord*)block;
    u32 highKind = tag - TAG_ARENA_2;

    if ((s32)tag < TAG_ARENA_2)
    {
        u32 kind = tag - TAG_ARENA_1;
        if (kind == 0)
        {
            if (pRecord->dw0x04 != 0 && *pfnFreeSlot != 0)
            {
                (*pfnFreeSlot)(0x10000, arena, pRecord->dwOwner);
            }
        }
        else if (kind == TAG_KIND_BUFFER || kind == TAG_KIND_RECORD)
        {
            if (pRecord->dw0x00 != 0 && *pfnFreeSlot != 0)
            {
                (*pfnFreeSlot)(pRecord->dw0x3c, arena, pRecord->dwOwner);
            }
            if (pRecord->dw0x04 != 0 && *pfnFreeSlot != 0)
            {
                (*pfnFreeSlot)(0x10000, arena, pRecord->dwOwner);
            }
        }
    }
    else if ((highKind == TAG_KIND_BUFFER || highKind == TAG_KIND_RECORD) && pRecord->dw0x00 != 0 && *pfnFreeSlot != 0)
    {
        (*pfnFreeSlot)(pRecord->dw0x3c, arena, pRecord->dwOwner);
    }

    pRecord->dw0x00 = 0;
    pRecord->dw0x04 = 0;
    pRecord->dw0x08 = 0;
}
} // namespace nngx
