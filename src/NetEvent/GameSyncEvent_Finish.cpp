// NetEvent::GameSync::GameSyncEvent::Finish @ 0x0043cbb8 (4-byte retail span,
// 0x0043cbb8..0x0043cbbc).
// The event's finish slot does nothing: the game-sync process is torn down by the
// event object's destructor rather than here.
//
// Image symbol: _ZN8NetEvent8GameSync13GameSyncEvent7FinishEv

#include <NetEvent/GameSync/GameSyncEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void NetEvent::GameSync::GameSyncEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
}
