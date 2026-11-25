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
// Lane: semantic. The section fits the 64-byte span only because the body
// hoists the sector-table base ahead of the branches; retail builds it after
// the assertion. armcc also inserts a `nop` between the `beq` that takes the
// header and the `blt` that skips the assertion, where retail has the two
// conditional branches adjacent. Twenty-odd spellings of the same three
// statements (braced, else, switch, goto, ?:, `>` versus `>=`, signed and
// unsigned index) keep that `nop`, so it is compiler padding rather than a
// source shape, and no spelling found reproduces retail's bytes.
#include <nn/types.h>
#include <gfl2/debug/Debug.h>
#include <Savedata/SaveData.h>

void* Savedata::SaveData::GetSectorDescriptor(s32 index)
{
    // Hoisting the table base keeps the load and its scaled index in one
    // instruction after the branches; the direct member access needs a third
    // instruction there and no longer fits the 64-byte span.
    void** pSectors = m_aSectors;

    if (index == kSectorCount)
        return m_pHeader;

    if (index >= kSectorCount)
        gfl2::debug::GFLassertStop(NULL, 0, NULL);

    return pSectors[index];
}
