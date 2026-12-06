// NetEvent::JoinFestaAttractionListSelect::JoinFestaAttractionListSelectEvent::Finish
// @ 0x00439f68 (4-byte retail span, 0x00439f68..0x00439f6c).
// Nothing to release when the event finishes: the attraction list itself is owned
// by the field-side selector that the event only drives.
//
// Image symbol: _ZN8NetEvent29JoinFestaAttractionListSelect34JoinFestaAttractionListSelectEvent7FinishEv

#include <NetEvent/JoinFestaAttractionListSelect/JoinFestaAttractionListSelectEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void NetEvent::JoinFestaAttractionListSelect::JoinFestaAttractionListSelectEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
}
