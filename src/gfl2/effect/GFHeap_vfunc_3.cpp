// gfl2::Effect::GFHeap::vfunc_3 @ 0x0036671c (16-byte retail span,
// 0x0036671c..0x0036672c).
// Frees a block back to the effect heap. A null block returns immediately, so
// the caller may pass the result of an allocation that failed; retail moves r1
// into r0 with the flag-setting form and tail-calls the gfl2 free leaf.
//
// Image symbol: _ZN4gfl26Effect6GFHeap7vfunc_3EPv
//
// The batch pin spells the slot no-argument (`...7vfunc_3Ev`); retail reads r1,
// so the definition carries the block and the pin is repinned.

#include <gfl2/Effect/GFHeap.h>

namespace gfl2
{
namespace Effect
{
    void GFHeap::vfunc_3(void* pBlock)
    {
        if (pBlock != NULL)
        {
            heap::GflHeapFreeMemoryBlock(pBlock);
        }
    }
} // namespace Effect
} // namespace gfl2
