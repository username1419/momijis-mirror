// gfl2::Effect::GFHeap::vfunc_2 @ 0x0036672c (8-byte retail span,
// 0x0036672c..0x00366734).
// Aligned allocation from the effect heap: retail reloads the heap base from
// +0x4 into r0 and tail-calls the gfl2 heap leaf with the caller's size and
// alignment still in r1/r2.
//
// Image symbol: _ZN4gfl26Effect6GFHeap7vfunc_2Ejj
//
// The batch pin spells the slot no-argument (`...7vfunc_2Ev`); retail reads r1
// and r2, so the definition carries them and the pin is repinned.

#include <gfl2/Effect/GFHeap.h>

namespace gfl2
{
namespace Effect
{
    void* GFHeap::vfunc_2(u32 size, u32 alignment)
    {
        return heap::GflHeapAllocMemoryBlockAlign(pHeapBase, size, alignment);
    }
} // namespace Effect
} // namespace gfl2
