// app::event::ZukanEvent::Start @ 0x00319b70 (4-byte retail span,
// 0x00319b70..0x00319b74).
// Empty slot: the pokedex entry event has nothing to do at this step of its
// state machine, so retail's body is just the return.
//
// Image symbol: _ZN3app5event10ZukanEvent7StartEv
#include <app/event/ZukanEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

namespace app
{
    namespace event
    {
        void ZukanEvent::Start(GameSys::AppInit_Unkown* pAppInit)
        {
        }
    } // event
} // app
