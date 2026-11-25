// Savedata::SaveData @ 0x00459f2c (64-byte retail span, 0x00459f2c..0x00459f6c;
// the compiled section is the same 64 bytes, so `regen` emits no zero pad).
// Sector descriptor lookup by index over the save container's 40 entries: the 39
// payload sectors answer with their sector object, index 0x27 answers the save
// header, and anything above stops on a failed assertion before the same table
// read. Registering, checksumming and copying all reach the sectors through it.
//
// Image symbol: _ZN8Savedata8SaveData19GetSectorDescriptorEi
//
// The container layout this reads is described in notes/savedata_pipeline.md.
//
// Lane: semantic. Every source form of this body compiles to retail's exact
// instruction sequence plus one armcc-inserted `nop` between the `beq` that
// takes the header and the `bcc` that skips the assertion (68 bytes, 4 over the
// span); retail has those two conditional branches adjacent. Twenty-odd
// spellings of the same three statements (braced, else, switch, goto, ?:, `>`
// versus `>=`, signed and unsigned index) all emit that `nop`, so it is
// compiler padding rather than a source shape, and no form fits the span.
#include <nn/types.h>
#include <gfl2/debug/Debug.h>
#include <Savedata/SaveData.h>

namespace
{
    // +0x4 holds the header object, +0x6a588 the table of 0x27 sector-object
    // pointers indexed by slot. The shared SaveData header declares no layout,
    // so both slots are read through a byte view of the container.
    enum
    {
        kSectorCount       = 0x27,
        kHeaderOffset      = 0x4,
        kSectorTableOffset = 0x6a588,
    };
}

void* Savedata::SaveData::GetSectorDescriptor(s32 index)
{
    u8* pSelf = (u8*)this;
    void** pSectors = (void**)(pSelf + kSectorTableOffset);

    if (index == kSectorCount)
        return *(void**)(pSelf + kHeaderOffset);

    if (index >= kSectorCount)
        gfl2::debug::GFLassertStop(NULL, 0, NULL);

    return pSectors[index];
}
