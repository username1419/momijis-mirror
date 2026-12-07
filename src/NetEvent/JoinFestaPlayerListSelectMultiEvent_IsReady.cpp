// NetEvent::JoinFestaPlayerListSelectMulti::JoinFestaPlayerListSelectMultiEvent::IsReady @
// 0x0043a5a8 (8-byte retail span, 0x0043a5a8..0x0043a5b0).
// The multi-player list selection event is always ready; it starts its process in
// vfunc_3 and reports completion from vfunc_4.
//
// Image symbol: _ZN8NetEvent30JoinFestaPlayerListSelectMulti35JoinFestaPlayerListSelectMultiEvent7IsReadyEPN7GameSys14AppInit_UnkownE
//
// Lane: cpp. A plain `return true` is `mov r0, #1; bx lr`.

#include <NetEvent/JoinFestaPlayerListSelectMulti/JoinFestaPlayerListSelectMultiEvent.h>

bool NetEvent::JoinFestaPlayerListSelectMulti::JoinFestaPlayerListSelectMultiEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
