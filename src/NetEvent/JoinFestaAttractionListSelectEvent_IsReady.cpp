// NetEvent::JoinFestaAttractionListSelect::JoinFestaAttractionListSelectEvent::IsReady
// @ 0x00439f60 (8-byte retail span, 0x00439f60..0x00439f68).
// The attraction-list event reports itself as ready immediately: the list is built
// by the poll step, so the event queue never waits on this slot.
//
// Image symbol: _ZN8NetEvent29JoinFestaAttractionListSelect34JoinFestaAttractionListSelectEvent7IsReadyEPN7GameSys14AppInit_UnkownE

#include <NetEvent/JoinFestaAttractionListSelect/JoinFestaAttractionListSelectEvent.h>

bool NetEvent::JoinFestaAttractionListSelect::JoinFestaAttractionListSelectEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
