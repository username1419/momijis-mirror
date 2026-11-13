// nw::ut::FrameHeap::Finalize @ 0x00289980 (20-byte retail span,
// 0x00289980..0x00289994).
//
// Drops the heap from the global heap-region tree (UnregisterHeap, 0x002894d8)
// and returns the heap pointer.
//
// Image symbol: _ZN2nw2ut9FrameHeap8FinalizeEv
#include <nw/ut/FrameHeap.h>
#include <nw/ut/HeapBase.h>

nw::ut::FrameHeap* nw::ut::FrameHeap::Finalize()
{
    nw::ut::UnregisterHeap(this);

    return this;
}
