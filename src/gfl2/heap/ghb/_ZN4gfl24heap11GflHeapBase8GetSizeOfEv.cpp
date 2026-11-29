// gfl2::heap::GflHeapBase::GetSizeOf @ 0x00360350 (8-byte retail span,
// 0x00360350..0x00360358). Reports -1, the "unsupported" answer the base gives
// for the slot; every concrete heap that supports it overrides the slot.
//
// Image symbol: _ZN4gfl24heap11GflHeapBase9GetSizeOfEv
#include <gfl2/heap/GflHeapBase.h>

namespace gfl2
{
    namespace heap
    {
        UNK_RETURN GflHeapBase::GetSizeOf()
        {
            return -1;
        }
    } // namespace heap
} // namespace gfl2
