// gfl2::thread::EventAdapter3ds::Wait @ 0x00367464 (20-byte retail span,
// 0x00367464..0x00367478). vtable slot 0x0c.
//
// Blocks on the light event the adapter owns at +0x04 and reports success, so
// the caller (gfl2::thread::Event::Wait) reads a plain 1. The event is the
// 8-byte nn::os::LightEvent kernel object the constructor initialises; the
// header keeps it as raw bytes because os.h models the CTROS wrapper, not that
// object.
//
// Image symbol: _ZN4gfl26thread15EventAdapter3ds4WaitEv
#include <nn/os/os.h>

#include <gfl2/thread/Event.h>

namespace gfl2
{
namespace thread
{
    s32 EventAdapter3ds::Wait()
    {
        ((nn::os::LightEvent*)this->m_lightEvent04)->Wait();
        return 1;
    }
} // namespace thread
} // namespace gfl2
