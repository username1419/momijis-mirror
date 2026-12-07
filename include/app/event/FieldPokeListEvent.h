#ifndef MOMIJIS_APP_EVENT_FIELDPOKELISTEVENT_H
#define MOMIJIS_APP_EVENT_FIELDPOKELISTEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


// app::event::FieldPokeListEvent (typeinfo 0x006250e0, vtable group
// 0x006471e0, vptr 0x006471e8).
//
// Base class is GameSys::GameEvent: 7 slots, of which slots 0..5 are overridden.
// Only the slots a ported TU needs are declared here; the member layout is not
// recovered, so no field is named yet.
namespace app
{
    namespace event
    {
        class FieldPokeListEvent
        {
        public:
            virtual ~FieldPokeListEvent();   // +0x0 complete 0x0031a73c, +0x4 deleting 0x0031a718
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);          // +0x8 0x0031a500
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);          // +0xc 0x0031a50c
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);  // +0x10 0x0031a510
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);          // +0x14 0x0031a508 empty
        };
    }
}

#endif // MOMIJIS_APP_EVENT_FIELDPOKELISTEVENT_H
