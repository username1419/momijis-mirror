// gfl2::heap::GflHeapBaseLower::New @ 0x0010627c (32-byte retail span,
// 0x0010627c..0x0010629c).
// Places a GflHeapBaseLower over already-owned memory: base-constructs the
// GflHeapBase part through its image symbol, overwrites the vptr with this
// class's table and records the heap it wraps at +0x1c.
// Manager::CreateHeapInternal calls it for the subobject it carves out of the
// caller's block at +0x84.
//
// Image symbol: _ZN4gfl24heap16GflHeapBaseLower3NewEPNS0_11CtrHeapBaseE
//
// CtrHeapBase.h must come first: it defines gfl2::heap::CtrHeapBase, which is
// the type New's declaration resolves to (the same class SetNextHeap takes).
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/GflHeapBaseLower.h>

namespace gfl2
{
namespace heap
{
    // The base-object constructor has no callable C++ declaration: it is
    // defined in GflHeapBase.cpp under this same image symbol, and a
    // constructor cannot be called explicitly.
    extern "C" void* _ZN4gfl24heap11GflHeapBaseC2Ev(void* pThis);

    void GflHeapBaseLower::New(CtrHeapBase* previousHeap)
    {
        u8* pThis = (u8*)_ZN4gfl24heap11GflHeapBaseC2Ev(this);
        *(u32*)pThis = 0x006491f8;                     // vptr = GflHeapBaseLower's vtable (0x006491f0) + 8
        __schedule_barrier();                          // keeps the two stores from folding into a writeback form
        *(CtrHeapBase**)(pThis + 0x1c) = previousHeap; // +0x1c wrapped heap, the vfunc_7 receiver
    }
} // namespace heap
} // namespace gfl2
