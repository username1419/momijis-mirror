// gfl2::heap::GflHeapBase::GetStartAddress @ 0x00360444 (8-byte retail span, 0x00360444..0x0036044c).
// Base-class default for "where does this heap's memory begin": the answer is a
// null pointer unless a concrete heap overrides the slot. Retail only loads a
// zero into r0 and returns.
//
// Image symbol: _ZN4gfl24heap11GflHeapBase15GetStartAddressEv
//
// The declaration in <gfl2/heap/GflHeapBase.h> still types the slot UNK_RETURN
// (notes/source_style.md §3 names this slot as the UNK_RETURN case), so the
// null pointer retail returns is spelled NULL here rather than by retyping a
// virtual that other heap headers override.
#include <gfl2/heap/GflHeapBase.h>

UNK_RETURN gfl2::heap::GflHeapBase::GetStartAddress()
{
    return NULL;
}
