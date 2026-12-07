#ifndef MOMIJIS_NETEVENT_MYSTERYGIFT_MYSTERYGIFTEVENT_H
#define MOMIJIS_NETEVENT_MYSTERYGIFT_MYSTERYGIFTEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::MysteryGift::MysteryGiftEvent, base chain GameSys::GameEvent <-
// NetEvent::NetEventBase <- this event (vtable 0x0064c77c, typeinfo 0x006279d0).
// Only the slots whose bodies live in this batch are declared, and they are
// spelled as plain members: the class has no other source user, so the vtable
// stays in the raw data tail.
namespace NetEvent
{
    namespace MysteryGift
    {
        class MysteryGiftEvent
        {
        public:
            bool IsReady(GameSys::AppInit_Unkown* pAppInit);  // vtable +0x08, always true
            void Start(GameSys::AppInit_Unkown* pAppInit);    // vtable +0x0c
        };
    }
}

#endif // MOMIJIS_NETEVENT_MYSTERYGIFT_MYSTERYGIFTEVENT_H
