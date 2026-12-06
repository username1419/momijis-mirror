// NetEvent::VsDemoEvent::Start @ 0x00433f94 (4-byte retail span,
// 0x00433f94..0x00433f98).
// The demo-playback event has no start-up work of its own: playback begins from
// vfunc_4, which arms the field-side demo player on the first poll.
//
// Image symbol: _ZN8NetEvent11VsDemoEvent7StartEv

#include <NetEvent/VsDemoEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void NetEvent::VsDemoEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
}
