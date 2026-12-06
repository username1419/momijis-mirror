// NetEvent::JoinFestaAttractionRetireEvent::Finish @ 0x0043a024 (4-byte retail
// span, 0x0043a024..0x0043a028, all code).
//
// Finish slot: the retirement event has already reported itself by the time
// the slot runs, so there is nothing to tear down here.
//
// Image symbol: _ZN8NetEvent30JoinFestaAttractionRetireEvent7FinishEv
//
// Lane: cpp. An empty body is a bare return, which is exactly retail's `bx lr`.
#include <NetEvent/JoinFestaAttractionRetireEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

namespace NetEvent
{
    void JoinFestaAttractionRetireEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
    {
    }
} // namespace NetEvent
