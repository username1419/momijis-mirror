#ifndef MOMIJIS_APP_EVENT_ZUKANREGISTEREVENT_H
#define MOMIJIS_APP_EVENT_ZUKANREGISTEREVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


// app::event::ZukanRegisterEvent (typeinfo 0x006250f8, vtable 0x00647224).
//
// Base class is GameSys::GameEvent: 7 slots.  Slots 0..5 are overridden,
// slot 6 (0x00407024) is inherited.
//
// Layout (retail offsets): five App::PokeList::IntermediateData members at
// +0x134, +0xb8, +0x90, +0x68 and +0x40, the event state at +0x8 and the
// process handle at +0x1c.
namespace app
{
    namespace event
    {
        class ZukanRegisterEvent
        {
        public:
            virtual ~ZukanRegisterEvent();            // +0x0 complete, +0x4 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                   // +0x8  always true
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);                   // +0xc  empty
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);         // +0x10 state machine
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                   // +0x14 empty
        };
    }
}

#endif // MOMIJIS_APP_EVENT_ZUKANREGISTEREVENT_H
