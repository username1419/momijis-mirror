// gfl2::thread::Event::Clear @ 0x003679e0 (16-byte retail span,
// 0x003679e0..0x003679f0).
//
// Forwards to the adapter's clear slot, the fourth virtual at adapter vptr
// +0x14. EventAdapter3ds.h's declaration order keeps that offset: the two
// pinned destructors occupy +0x00/+0x04, then vfunc_2, Wait and vfunc_4.
//
// Image symbol: _ZN4gfl26thread5Event5ClearEv
#include <gfl2/thread/Event.h>

namespace gfl2
{
namespace thread
{
    void Event::Clear()
    {
        this->pAdapter->Clear();
    }
} // namespace thread
} // namespace gfl2
