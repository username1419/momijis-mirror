#ifndef MOMIJIS_APP_EVENT_EVENTBATTLEINSTBATTLEVIDEORECORD_H
#define MOMIJIS_APP_EVENT_EVENTBATTLEINSTBATTLEVIDEORECORD_H

// App::Event::EventBattleInstBattleVideoRecord (typeinfo 0x00624c04,
// vtable 0x00645edc).
//
// Base class is GameSys::GameEvent (7 slots); this class overrides slots
// 0..5 and inherits slot 6 (0x00407024).  The complete destructor runs the
// destructor of the embedded recorder at +0x30 before tail-calling
// GameSys::GameEvent::~GameEvent.
namespace App
{
    namespace Event
    {
        class EventBattleInstBattleVideoRecord
        {
        public:
            virtual ~EventBattleInstBattleVideoRecord();// +0x0, +0x4 deleting
            virtual bool vfunc_2();                       // +0x8
            virtual void vfunc_3(void* pGameManager);     // +0xc
            virtual bool vfunc_4(void* pArg);             // +0x10
            virtual void vfunc_5();                       // +0x14
        };
    }
}

#endif // MOMIJIS_APP_EVENT_EVENTBATTLEINSTBATTLEVIDEORECORD_H
