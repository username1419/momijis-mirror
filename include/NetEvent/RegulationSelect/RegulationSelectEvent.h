#ifndef MOMIJIS_NETEVENT_REGULATIONSELECT_REGULATIONSELECTEVENT_H
#define MOMIJIS_NETEVENT_REGULATIONSELECT_REGULATIONSELECTEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::RegulationSelect::RegulationSelectEvent, base chain
// GameSys::GameEvent <- NetEvent::NetEventBase <- this event.
// Only the slots whose bodies live in this batch are declared, and they are
// spelled as plain members: the class has no other source user, so the vtable
// stays in the raw data tail.
namespace NetEvent
{
    namespace RegulationSelect
    {
        class RegulationSelectEvent
        {
        public:
            bool IsReady(GameSys::AppInit_Unkown* pAppInit); // vtable +0x08, always true
            void Start(GameSys::AppInit_Unkown* pAppInit);   // vtable +0x0c
            void Finish(GameSys::AppInit_Unkown* pAppInit);  // vtable +0x14, nothing to release
        };
    }
}

#endif // MOMIJIS_NETEVENT_REGULATIONSELECT_REGULATIONSELECTEVENT_H
