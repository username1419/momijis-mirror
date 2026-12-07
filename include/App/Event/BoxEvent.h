#ifndef MOMIJIS_APP_EVENT_BOXEVENT_H
#define MOMIJIS_APP_EVENT_BOXEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


// App::Event::BoxEvent (typeinfo 0x00624c1c, vtable 0x00645f24,
// secondary vtable 0x00645f50 at +0x18).
//
// The networked box event (the offline variant is BoxEventNoNet).  Its base
// is the NetEvent event base, which implements slots 6/7 (0x00434680
// "return 0" and 0x00434688) and the secondary vtable's slot 0
// (0x004cd2c4); those are inherited and not ported here.
namespace App
{
    namespace Event
    {
        class BoxEvent
        {
        public:
            virtual ~BoxEvent();// +0x0 complete, +0x4 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                       // +0x8
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);     // +0xc
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);             // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                       // +0x14
            virtual bool VFunc6();                       // +0x18 inherited
            virtual void VFunc7();                       // +0x1c inherited
        };
    }
}

#endif // MOMIJIS_APP_EVENT_BOXEVENT_H
