// NetEvent::JoinFestaPlayerListSelect::JoinFestaPlayerListSelectEvent::IsReady @
// 0x00439e64 (8-byte retail span, 0x00439e64..0x00439e6c).
// Reports the player-list selection event as ready immediately; the selection UI
// is started in vfunc_3 and the event driver polls vfunc_4 for completion.
//
// Image symbol: _ZN8NetEvent25JoinFestaPlayerListSelect30JoinFestaPlayerListSelectEvent7IsReadyEPN7GameSys14AppInit_UnkownE

#include <NetEvent/JoinFestaPlayerListSelect/JoinFestaPlayerListSelectEvent.h>

bool NetEvent::JoinFestaPlayerListSelect::JoinFestaPlayerListSelectEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
