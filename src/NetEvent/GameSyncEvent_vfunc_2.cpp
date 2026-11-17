// NetEvent::GameSync::GameSyncEvent::vfunc_2 @ 0x0043cbb0 (8-byte retail span,
// 0x0043cbb0..0x0043cbb8).
// Reports the game-sync event as ready immediately: the event does all of its work
// in vfunc_4 and never parks the event driver here.
//
// Image symbol: _ZN8NetEvent8GameSync13GameSyncEvent7vfunc_2Ev

#include <NetEvent/GameSync/GameSyncEvent.h>

bool NetEvent::GameSync::GameSyncEvent::vfunc_2()
{
    return true;
}
