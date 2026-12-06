// NetEvent::JoinFestaRecreateFieldPersonalListEvent::Start @ 0x0043aac0
// (4-byte retail span, 0x0043aac0..0x0043aac4).
// The event has no start-up work of its own: the first vfunc_4 call does the whole
// field-list recreation.
//
// Image symbol: _ZN8NetEvent39JoinFestaRecreateFieldPersonalListEvent7StartEv

#include <NetEvent/JoinFestaRecreateFieldPersonalListEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void NetEvent::JoinFestaRecreateFieldPersonalListEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
}
