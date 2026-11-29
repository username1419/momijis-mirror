// gfl2::heap::CTRExpHeap::NoOp @ 0x0035ff70 (retail span
// 0x0035ff70..0x0035ff80, 16 bytes).
// vtable slot +0x14 of gfl2::heap::CTRExpHeap (0x006490e0): the wrapper keeps no
// state of its own for this slot, so it tail-calls slot +0x14 of the wrapped
// nn::fnd heap at +0x1c.
//
// Image symbol: _ZN4gfl24heap10CTRExpHeap7NoOpEv
#include <nn/types.h>

#include <gfl2/heap/CtrExpHeap.h>
#include <gfl2/heap/CtrHeapBase.h>

namespace gfl2
{
namespace heap
{
    void CTRExpHeap::NoOp()
    {
        // The wrapped buffer is a CtrHeapBase over the same vtable slots
        // (CtrHeapBase.h); the fnd header types it as ExpHeapBase, which declares
        // only the first few slots.
        CtrHeapBase* pInnerHeap = (CtrHeapBase*)startHeapInner;
        pInnerHeap->NoOp();
    }

} // namespace heap
} // namespace gfl2
