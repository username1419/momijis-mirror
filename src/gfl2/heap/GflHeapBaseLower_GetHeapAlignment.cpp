// gfl2::heap::GflHeapBaseLower::GetHeapAlignment @ 0x003606cc (16-byte retail span,
// 0x003606cc..0x003606dc).
// Alignment query forwards to the wrapped heap at +0x1c, slot 0x1c; the wrapper
// has no alignment of its own, it reports whatever the inner heap was created
// with.
//
// Image symbol: _ZN4gfl24heap16GflHeapBaseLower7GetHeapAlignmentEv
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/GflHeapBaseLower.h>

namespace gfl2
{
namespace heap
{
    u32 GflHeapBaseLower::GetHeapAlignment()
    {
        return GetInnerHeap()->GetHeapAlignment();
    }
} // namespace heap
} // namespace gfl2
