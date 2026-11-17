// gfl2::thread::Event::Signal @ 0x00367a1c (16-byte retail span,
// 0x00367a1c..0x00367a2c).
//
// Wakes the worker thread waiting on this event: the call goes through the
// adapter the event was initialised with, into its signal slot at +0x08. Runs
// from the game's job dispatch each time a queued callback has to be picked up.
//
// Image symbol: _ZN4gfl26thread5Event6SignalEv
//
// include/gfl2/thread/Event.h declares the adapter's slots starting at the
// signal function, but retail's adapter table carries the complete and deleting
// destructors at +0x00/+0x04, so the C++ spelling with that header reads vptr[0]
// instead of vptr[2]. The two classes are therefore restated here with the
// destructor pair declared first, which restores the retail slot numbering.
#include <nn/types.h>

namespace gfl2
{
namespace heap
{
    class CtrHeapBase;
}

namespace thread
{
    class EventAdapter3ds
    {
    public:
        // The destructor pair owns slots +0x00/+0x04; declared only, so the signal
        // slot keeps retail's index and this TU emits no _ZTVEventAdapter3ds.
        virtual ~EventAdapter3ds();
        virtual void vfunc_2(); // +0x08 signal
    };

    class Event
    {
    private:
        heap::CtrHeapBase* pHeap;  // 0x00
        EventAdapter3ds* pAdapter; // 0x04

    public:
        void Signal();
    };

    // Hand the wake-up to the adapter's signal slot.
    void Event::Signal()
    {
        this->pAdapter->vfunc_2();
    }
} // namespace thread
} // namespace gfl2
