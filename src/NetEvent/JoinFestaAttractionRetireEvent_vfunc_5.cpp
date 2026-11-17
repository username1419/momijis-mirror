// NetEvent::JoinFestaAttractionRetireEvent::vfunc_5 @ 0x0043a024 (4-byte retail
// span, 0x0043a024..0x0043a028, all code).
//
// Finish slot: the retirement event has already reported itself by the time
// the slot runs, so there is nothing to tear down here.
//
// Image symbol: _ZN8NetEvent30JoinFestaAttractionRetireEvent7vfunc_5Ev
//
// Lane: cpp. An empty body is a bare return, which is exactly retail's `bx lr`.
#include <NetEvent/JoinFestaAttractionRetireEvent.h>

namespace NetEvent
{
    void JoinFestaAttractionRetireEvent::vfunc_5()
    {
    }
} // namespace NetEvent
