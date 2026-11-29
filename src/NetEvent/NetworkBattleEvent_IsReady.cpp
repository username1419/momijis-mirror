// NetEvent::NetworkBattle::NetworkBattleEvent @ 0x00435b44 (8-byte retail span,
// 0x00435b44..0x00435b4c).
// The local network battle event reports itself as always active so the event
// queue keeps ticking it while it waits for the other console.
//
// Image symbol: _ZN8NetEvent13NetworkBattle18NetworkBattleEvent7IsReadyEv
#include <NetEvent/NetworkBattle/NetworkBattleEvent.h>

bool NetEvent::NetworkBattle::NetworkBattleEvent::IsReady()
{
    return true;
}
