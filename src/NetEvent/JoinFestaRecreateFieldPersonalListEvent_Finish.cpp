// NetEvent::JoinFestaRecreateFieldPersonalListEvent::Finish @ 0x0043aabc
// (4-byte retail span, 0x0043aabc..0x0043aac0).
// Nothing to release: the field-list recreation is driven entirely by the poll
// step, which owns nothing beyond the event driver's own state.
//
// Image symbol: _ZN8NetEvent39JoinFestaRecreateFieldPersonalListEvent7FinishEv

#include <NetEvent/JoinFestaRecreateFieldPersonalListEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void NetEvent::JoinFestaRecreateFieldPersonalListEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
}
