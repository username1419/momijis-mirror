// gfl2::heap::GflHeapBaseLower::DecrementReferenceCount @ 0x003606a8 (16-byte retail span,
// 0x003606a8..0x003606b8).
// Reference-count release forwards to the wrapped heap at +0x1c, slot 0x54, so
// the wrapper keeps no count of its own and the inner heap sees the decrement.
//
// Image symbol: _ZN4gfl24heap16GflHeapBaseLower8DecrementReferenceCountEv
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/GflHeapBaseLower.h>

namespace gfl2
{
namespace heap
{
    void GflHeapBaseLower::DecrementReferenceCount()
    {
        GetInnerHeap()->DecrementReferenceCount();
    }
} // namespace heap
} // namespace gfl2
