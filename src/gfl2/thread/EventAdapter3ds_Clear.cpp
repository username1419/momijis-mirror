// gfl2::thread::EventAdapter3ds::Clear @ 0x00367478 (8-byte retail span, 0x00367478..0x00367480).
//
// Clears the light event that backs the adapter, through the tail call the
// kernel wrapper compiles to. Event::Clear forwards to this slot.
//
// Image symbol: _ZN4gfl26thread15EventAdapter3ds5ClearEv
#include <gfl2/thread/Event.h>

extern "C"
{
    void func_001083e4(void* pLightEvent); // nn::os::LightEvent::ClearSignal
}

namespace gfl2
{
namespace thread
{
    void EventAdapter3ds::Clear()
    {
        func_001083e4(this->m_lightEvent04);
    }

} // namespace thread
} // namespace gfl2
