#ifndef MOMIJIS_APP_EVENT_BAGEVENT_H
#define MOMIJIS_APP_EVENT_BAGEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


// App::Event::BagEvent (typeinfo 0x00624c10, vtable 0x00645f00).
//
// Base class is GameSys::GameEvent (7 slots); this class overrides slots
// 0..5 and inherits slot 6 (0x00407024).  The bag itself is an embedded
// PokeList::IntermediateData at +0xa4, torn down by the destructors.
namespace App
{
    namespace Event
    {
        class BagEvent
        {
        public:
            virtual ~BagEvent();// +0x0 complete, +0x4 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                       // +0x8
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);                       // +0xc
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);             // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                       // +0x14
        };
    }
}

#endif // MOMIJIS_APP_EVENT_BAGEVENT_H
