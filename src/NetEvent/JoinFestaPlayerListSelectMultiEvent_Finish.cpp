// NetEvent::JoinFestaPlayerListSelectMulti::JoinFestaPlayerListSelectMultiEvent::Finish
// @ 0x0043a5b0 (4-byte retail span, 0x0043a5b0..0x0043a5b4).
// Finish slot: the multi-player list selection allocates nothing of its own, so
// there is no teardown to do when the event ends.
//
// Image symbol: _ZN8NetEvent30JoinFestaPlayerListSelectMulti35JoinFestaPlayerListSelectMultiEvent7FinishEv

#include <NetEvent/JoinFestaPlayerListSelectMulti/JoinFestaPlayerListSelectMultiEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void NetEvent::JoinFestaPlayerListSelectMulti::JoinFestaPlayerListSelectMultiEvent::Finish(GameSys::AppInit_Unkown* pAppInit) {}
