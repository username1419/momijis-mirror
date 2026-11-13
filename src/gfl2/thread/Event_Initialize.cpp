// gfl2::thread::Event::Initialize @ 0x003679ac (36-byte retail span,
// 0x003679ac..0x003679d0): create the 0xc-byte CTR adapter on the event's own
// heap. Signal/Wait/Clear forward to that adapter, so this runs once before the
// first of them.
//
// Image symbol: _ZN4gfl26thread5Event10InitializeEv
#include <gfl2/thread/Event.h>
#include <operators.h>

namespace gfl2
{
namespace thread
{
    void Event::Initialize()
    {
        this->pAdapter = new (this->pHeap) EventAdapter3ds();
    }
} // namespace thread
} // namespace gfl2
