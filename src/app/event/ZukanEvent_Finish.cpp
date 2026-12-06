// app::event::ZukanEvent::Finish @ 0x00319b6c (4-byte retail span,
// 0x00319b6c..0x00319b70).
//
// Primary vtable slot 5. The pokedex entry event does no work at this step of
// its state machine, so the body is only the return.
//
// Image symbol: _ZN3app5event10ZukanEvent7FinishEv
#include <app/event/ZukanEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

namespace app
{
    namespace event
    {
        void ZukanEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
        {
        }
    } // event
} // app
