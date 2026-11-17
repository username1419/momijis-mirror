#ifndef MOMIJIS_GFL2_THREAD_EVENT_H
#define MOMIJIS_GFL2_THREAD_EVENT_H

#include <nn/types.h>
#include <gfl2/heap/CtrHeapBase.h>

namespace gfl2
{

namespace thread
{

// gfl2::thread::EventAdapter3ds (0xc bytes): a vptr plus the light event at
// +0x4. Built by Event::Initialize on Event's own heap.
class EventAdapter3ds
{
public:
    EventAdapter3ds();           // 0x00367488

    // The two destructors (0x003674c8 D1 / 0x003674b8 D0) are their own pinned
    // slots and stay asm. Declaring them first keeps every slot below at
    // retail's vtable offset and makes the destructor this class's key
    // function, so no ported slot emits _ZTV.
    virtual ~EventAdapter3ds();  // +0x00

    virtual void vfunc_2();      // +0x08 signal
    virtual s32 Wait();          // +0x0c wait, returns 1
    virtual bool vfunc_4();      // +0x10 reports the signal state
    virtual void Clear();        // +0x14 clear

private:
    // vptr at +0x0
    u8 m_lightEvent04[8];        // 0x04 nn::os::LightEvent (lock, signal state)
};

typedef char __size_check_EventAdapter3ds[(sizeof(EventAdapter3ds) == 0xc) ? 1 : -1];

// gfl2::thread::Event: { heap, adapter }. Wait/Clear forward to the adapter's
// slots +0x0c / +0x14 (0x003679d0 / 0x003679e0).
class Event
{
private:
    heap::CtrHeapBase* pHeap;      // 0x00
    EventAdapter3ds* pAdapter;     // 0x04

public:
    Event(heap::CtrHeapBase* pHeap);   // 0x00367a68

    // 0x003679ac: pAdapter = new (pHeap) EventAdapter3ds().
    void Initialize();

    void Signal();  // 0x00367a1c: pAdapter->vfunc_2()

    s32 Wait()
    {
        return this->pAdapter->Wait();
    }

    void Clear();  // 0x003679e0: pAdapter->Clear()
};

typedef char __size_check_Event[(sizeof(Event) == 0x8) ? 1 : -1];

} // namespace thread

} // namespace gfl2

#endif // MOMIJIS_GFL2_THREAD_EVENT_H
