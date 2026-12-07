// NetEvent::VsDemoEvent @ 0x00433f88 (8-byte retail span, 0x00433f88..0x00433f90).
// The demo-playback event reports itself as always active, so the event queue
// keeps running its state machine until the demo finishes.
//
// Image symbol: _ZN8NetEvent11VsDemoEvent7IsReadyEPN7GameSys14AppInit_UnkownE
#include <NetEvent/VsDemoEvent.h>

bool NetEvent::VsDemoEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
