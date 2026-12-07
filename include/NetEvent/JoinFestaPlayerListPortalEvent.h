#ifndef MOMIJIS_NETEVENT_JOINFESTAPLAYERLISTPORTALEVENT_H
#define MOMIJIS_NETEVENT_JOINFESTAPLAYERLISTPORTALEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::JoinFestaPlayerListPortalEvent.
//
// The event that walks the player through the Join Festa portal list. Only the
// slots with a ported body are declared here; the table itself lives in the raw
// data tail.
//   +0x00 ~JoinFestaPlayerListPortalEvent (complete)
//   +0x04 ~JoinFestaPlayerListPortalEvent (deleting)
//   +0x08 IsReady  always ready
namespace NetEvent
{
    class JoinFestaPlayerListPortalEvent
    {
    public:
        virtual ~JoinFestaPlayerListPortalEvent();  // +0x00 complete, +0x04 deleting
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                     // +0x08
    };
}

#endif // MOMIJIS_NETEVENT_JOINFESTAPLAYERLISTPORTALEVENT_H
