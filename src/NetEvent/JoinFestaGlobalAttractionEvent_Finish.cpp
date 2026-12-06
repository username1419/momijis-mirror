// NetEvent::JoinFestaGlobalAttraction::JoinFestaGlobalAttractionEvent::Finish @
// 0x00439d7c (4-byte retail span, 0x00439d7c..0x00439d80).
// The attraction event's finish slot does nothing: the process it started in
// vfunc_3 is retired by the event driver, not from here.
//
// Image symbol: _ZN8NetEvent25JoinFestaGlobalAttraction30JoinFestaGlobalAttractionEvent7FinishEv

#include <NetEvent/JoinFestaGlobalAttraction/JoinFestaGlobalAttractionEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void NetEvent::JoinFestaGlobalAttraction::JoinFestaGlobalAttractionEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
}
