// NetEvent::JoinFestaPlayerDetail::JoinFestaPlayerDetailEvent::IsReady @ 0x00438c74
// (8-byte retail span, 0x00438c74..0x00438c7c).
// Reports the player-detail event as ready as soon as the event driver asks: the
// event fetches its player records in vfunc_4, so it never waits here.
//
// Image symbol: _ZN8NetEvent21JoinFestaPlayerDetail26JoinFestaPlayerDetailEvent7IsReadyEPN7GameSys14AppInit_UnkownE

#include <NetEvent/JoinFestaPlayerDetail/JoinFestaPlayerDetailEvent.h>

bool NetEvent::JoinFestaPlayerDetail::JoinFestaPlayerDetailEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
