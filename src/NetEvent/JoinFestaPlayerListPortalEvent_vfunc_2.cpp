// NetEvent::JoinFestaPlayerListPortalEvent::vfunc_2 @ 0x0043a2d0 (8-byte retail
// span, 0x0043a2d0..0x0043a2d8).
// The portal-list event reports itself as ready at once: the portal list is built
// by the poll step, not by the start step.
//
// Image symbol: _ZN8NetEvent30JoinFestaPlayerListPortalEvent7vfunc_2Ev

#include <NetEvent/JoinFestaPlayerListPortalEvent.h>

bool NetEvent::JoinFestaPlayerListPortalEvent::vfunc_2()
{
    return true;
}
