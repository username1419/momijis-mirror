// gfl2::heap::GflHeapBase::IncrementReferenceCount @ 0x00360358 (retail span
// 0x00360358..0x00360380, 40 bytes).
// vtable slot +0x4c: bumps the reference count at +0x8 under the heap's own
// critical section at +0x10, so a count taken from another thread cannot
// interleave with a decrement.
//
// Image symbol: _ZN4gfl24heap11GflHeapBase23IncrementReferenceCountEv
#include <nn/types.h>

#include <gfl2/heap/GflHeapBase.h>

namespace gfl2
{
namespace heap
{
    void GflHeapBase::IncrementReferenceCount()
    {
        criticalSection.Enter();
        refCount = refCount + 1;
        criticalSection.Leave();
    }

} // namespace heap
} // namespace gfl2
