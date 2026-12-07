// NetEvent::JoinFestaPlayerListPortalEvent::IsReady @ 0x0043a2d0 (8-byte retail
// span, 0x0043a2d0..0x0043a2d8).
// The portal-list event reports itself as ready at once: the portal list is built
// by the poll step, not by the start step.
//
// Image symbol: _ZN8NetEvent30JoinFestaPlayerListPortalEvent7IsReadyEPN7GameSys14AppInit_UnkownE

#include <NetEvent/JoinFestaPlayerListPortalEvent.h>

bool NetEvent::JoinFestaPlayerListPortalEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
