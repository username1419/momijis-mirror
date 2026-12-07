#ifndef MOMIJIS_APP_EVENT_BATTLEROYALRESULTEVENT_H
#define MOMIJIS_APP_EVENT_BATTLEROYALRESULTEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// App::Event::BattleRoyalResultEvent (typeinfo 0x00624bf8,
// vtable 0x00645ea8, secondary vtable 0x00645ed4 at +0x18).
//
// An online event: its base is the NetEvent event base (the class that
// implements slots 6/7 as 0x00434680 "return 0" and 0x00434688), which in
// turn ends in GameSys::GameEvent.  Slots 6, 7 and the whole secondary
// vtable are inherited from that base and are not ported here.
namespace App
{
    namespace Event
    {
        class BattleRoyalResultEvent
        {
        public:
            virtual ~BattleRoyalResultEvent();// +0x0 complete, +0x4 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                        // +0x8
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);      // +0xc
            virtual bool Update(void* pArg);              // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                        // +0x14
            virtual bool VFunc6();                        // +0x18 inherited
            virtual void VFunc7();                        // +0x1c inherited

        private:
            u8 m_unk04[0x1c];   // 0x04..0x1f (NetEvent base, secondary vtable at +0x18)
            u32 m_state20;      // 0x20, cleared by Finish
            u32 m_process24;    // 0x24, the process slot 4 polls
        };
    }
}

#endif // MOMIJIS_APP_EVENT_BATTLEROYALRESULTEVENT_H
