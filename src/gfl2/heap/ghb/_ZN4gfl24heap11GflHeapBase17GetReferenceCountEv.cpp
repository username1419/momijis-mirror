// gfl2::heap::GflHeapBase::GetReferenceCount @ 0x004b6b98 (retail span
// 0x004b6b98..0x004b6ba0, 8 bytes).
// vtable slot +0x48: reads the reference count at +0x8 that
// IncrementReferenceCount / DecrementReferenceCount maintain.
//
// Image symbol: _ZN4gfl24heap11GflHeapBase17GetReferenceCountEv
#include <nn/types.h>

#include <gfl2/heap/GflHeapBase.h>

namespace gfl2
{
namespace heap
{
    u32 GflHeapBase::GetReferenceCount()
    {
        return refCount;
    }

} // namespace heap
} // namespace gfl2
