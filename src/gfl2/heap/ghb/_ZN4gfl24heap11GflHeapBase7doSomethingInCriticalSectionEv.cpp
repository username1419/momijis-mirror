// gfl2::heap::GflHeapBase::doSomethingInCriticalSection @ 0x003605b0 (4-byte retail span,
// 0x003605b0..0x003605b4).
// Empty slot left by the base class; derived heaps that own memory override it
// to release, the ones that borrow memory keep this spine.
//
// Image symbol: _ZN4gfl24heap11GflHeapBase28doSomethingInCriticalSectionEv
#include <gfl2/heap/GflHeapBase.h>

namespace gfl2
{
namespace heap
{
    void GflHeapBase::doSomethingInCriticalSection() {}
} // namespace heap
} // namespace gfl2
