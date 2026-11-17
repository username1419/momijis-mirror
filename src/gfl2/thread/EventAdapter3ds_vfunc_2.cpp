// gfl2::thread::EventAdapter3ds::vfunc_2 @ 0x00367480 (8-byte retail span,
// 0x00367480..0x00367488). vtable slot 0x08.
//
// Signals the light event the adapter owns at +0x04, the frame the owning
// gfl2::thread::Event::Signal is called on. The event is the 8-byte
// nn::os::LightEvent kernel object the adapter's constructor initialises; the
// header keeps it as raw bytes because os.h models the CTROS wrapper, not that
// object.
//
// Image symbol: _ZN4gfl26thread15EventAdapter3ds7vfunc_2Ev
#include <nn/os/os.h>

#include <gfl2/thread/Event.h>

namespace gfl2
{
namespace thread
{
    void EventAdapter3ds::vfunc_2()
    {
        ((nn::os::LightEvent*)this->m_lightEvent04)->Signal();
    }
} // namespace thread
} // namespace gfl2
