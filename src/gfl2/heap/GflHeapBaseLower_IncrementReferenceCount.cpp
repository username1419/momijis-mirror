// gfl2::heap::GflHeapBaseLower::IncrementReferenceCount @ 0x003606b8 (16-byte retail span,
// 0x003606b8..0x003606c8). Forwards to the wrapped heap at +0x1c: slot +0x50 of
// its vtable is GflHeapBase::IncrementReferenceCount, the count the block's
// other views share.
//
// Image symbol: _ZN4gfl24heap16GflHeapBaseLower8IncrementReferenceCountEv
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/GflHeapBaseLower.h>

namespace gfl2
{
namespace heap
{
    void GflHeapBaseLower::IncrementReferenceCount()
    {
        m_unk1c->IncrementReferenceCount();
    }
} // namespace heap
} // namespace gfl2
