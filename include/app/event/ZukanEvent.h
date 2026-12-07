#ifndef MOMIJIS_APP_EVENT_ZUKANEVENT_H
#define MOMIJIS_APP_EVENT_ZUKANEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


// app::event::ZukanEvent (typeinfo 0x006250b0, vtable group 0x0064714c,
// vptr 0x00647154).
//
// Base class is GameSys::GameEvent: 7 slots, of which slots 0..5 are overridden.
// Only the slots a ported TU needs are declared here; adding the later ones
// changes nothing for a definition that is not the class's key function.
namespace app
{
    namespace event
    {
        class ZukanEvent
        {
        public:
            virtual ~ZukanEvent();    // +0x0 complete 0x00319c00, +0x4 deleting 0x00319bf0
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);   // +0x8 0x00319b64
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);   // +0xc 0x00319b70 empty
            virtual void Update(GameSys::AppInit_Unkown* pAppInit);   // +0x10 0x00319b74, context arrives in r1
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);   // +0x14 0x00319b6c empty
        };
    }
}

#endif // MOMIJIS_APP_EVENT_ZUKANEVENT_H
