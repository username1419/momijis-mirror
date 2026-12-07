// NetEvent::JoinFestaSelectWord::JoinFestaSelectWordEvent::IsReady @ 0x00438920
// (8-byte retail span, 0x00438920..0x00438928).
// The word-selection event reports itself as ready immediately; the word table it
// works from is already loaded, so the event queue never waits on this slot.
//
// Image symbol: _ZN8NetEvent19JoinFestaSelectWord24JoinFestaSelectWordEvent7IsReadyEPN7GameSys14AppInit_UnkownE

#include <NetEvent/JoinFestaSelectWord/JoinFestaSelectWordEvent.h>

bool NetEvent::JoinFestaSelectWord::JoinFestaSelectWordEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
