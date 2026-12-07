#ifndef MOMIJIS_APP_EVENT_KISEKAEEVENT_H
#define MOMIJIS_APP_EVENT_KISEKAEEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>


// App::Event::KisekaeEvent (typeinfo 0x00624b04, vtable 0x00645bfc).
//
// Base class is GameSys::GameEvent (typeinfo 0x0062735c, vtable
// 0x0064bbd4): 7 slots - complete/deleting destructor, four pure
// virtuals and one that returns 1.  An event class overrides slots
// 0..5 and inherits slot 6 (0x00407024).
namespace App
{
    namespace Event
    {
        class KisekaeEvent
        {
        public:
            virtual ~KisekaeEvent();// +0x0 complete, +0x4 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                      // +0x8
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);            // +0xc
            virtual bool Update(void* pArg);          // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                      // +0x14

        private:
            u8 m_unk04[0x14];   // 0x04 (GameEvent base)
            u32 m_process18;    // 0x18, the process slot 4 polls
        };
    }
}

#endif // MOMIJIS_APP_EVENT_KISEKAEEVENT_H
