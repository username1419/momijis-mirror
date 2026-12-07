#ifndef MOMIJIS_APP_EVENT_RIDEDEMOEVENT_H
#define MOMIJIS_APP_EVENT_RIDEDEMOEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


// App::Event::RideDemoEvent (typeinfo 0x00624b4c, vtable 0x00645cd4).
//
// Base class is GameSys::GameEvent (typeinfo 0x0062735c, vtable
// 0x0064bbd4): 7 slots - complete/deleting destructor, four pure
// virtuals and one that returns 1.  An event class overrides slots
// 0..5 and inherits slot 6 (0x00407024).
namespace App
{
    namespace Event
    {
        class RideDemoEvent
        {
        public:
            virtual ~RideDemoEvent();// +0x0 complete, +0x4 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                      // +0x8
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);                      // +0xc
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);          // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                      // +0x14
        };
    }
}

#endif // MOMIJIS_APP_EVENT_RIDEDEMOEVENT_H
