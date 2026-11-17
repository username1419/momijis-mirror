// gfl2::heap::GflHeapBase::DecrementReferenceCount @ 0x00360328 (40-byte retail
// span, 0x00360328..0x00360350).
// Drops the reference count under the heap's own critical section; the count is
// only a bookkeeping field here, the caller decides what a zero count means.
// vtable slot 21, paired with IncrementReferenceCount (slot 20).
//
// Image symbol: _ZN4gfl24heap11GflHeapBase23DecrementReferenceCountEv
#include <gfl2/heap/GflHeapBase.h>

namespace gfl2
{
namespace heap
{
    void GflHeapBase::DecrementReferenceCount()
    {
        criticalSection.Enter();
        --refCount;
        criticalSection.Leave();
    }
} // namespace heap
} // namespace gfl2
