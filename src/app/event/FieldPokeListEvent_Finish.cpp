// app::event::FieldPokeListEvent::Finish @ 0x0031a508 (4-byte retail span,
// 0x0031a508..0x0031a50c).
// Empty slot: the field PokeList event runs entirely through vfunc_4's state
// machine and has no work of its own here, so retail's body is just the return.
//
// Image symbol: _ZN3app5event18FieldPokeListEvent7FinishEv
#include <app/event/FieldPokeListEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

namespace app
{
    namespace event
    {
        void FieldPokeListEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
        {
        }
    } // event
} // app
