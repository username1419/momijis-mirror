// NetEvent::GameSync::GameSyncEvent::IsReady @ 0x0043cbb0 (8-byte retail span,
// 0x0043cbb0..0x0043cbb8).
// Reports the game-sync event as ready immediately: the event does all of its work
// in vfunc_4 and never parks the event driver here.
//
// Image symbol: _ZN8NetEvent8GameSync13GameSyncEvent7IsReadyEv

#include <NetEvent/GameSync/GameSyncEvent.h>

bool NetEvent::GameSync::GameSyncEvent::IsReady()
{
    return true;
}
