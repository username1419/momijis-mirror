// NetEvent::JoinFestaAttractionRetireEvent::IsReady @ 0x0043a01c (retail span
// 0x0043a01c..0x0043a024, 8 bytes).
// Slot +0x8 is the event's IsReady query; the retire request is armed as soon as
// the event is created, so it answers with a constant true.
//
// Image symbol: _ZN8NetEvent30JoinFestaAttractionRetireEvent7IsReadyEPN7GameSys14AppInit_UnkownE
#include <NetEvent/JoinFestaAttractionRetireEvent.h>

bool NetEvent::JoinFestaAttractionRetireEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
