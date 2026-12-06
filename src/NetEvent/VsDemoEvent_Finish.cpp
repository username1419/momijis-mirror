// NetEvent::VsDemoEvent::Finish @ 0x00433f90 (4-byte retail span,
// 0x00433f90..0x00433f94).
// The demo-playback event has nothing to release on this slot; the teardown
// lives in the two destructors.
//
// Image symbol: _ZN8NetEvent11VsDemoEvent7FinishEv
#include <NetEvent/VsDemoEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void NetEvent::VsDemoEvent::Finish(GameSys::AppInit_Unkown* pAppInit) {}
