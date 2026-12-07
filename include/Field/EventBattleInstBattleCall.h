#ifndef MOMIJIS_FIELD_EVENTBATTLEINSTBATTLECALL_H
#define MOMIJIS_FIELD_EVENTBATTLEINSTBATTLECALL_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventBattleInstBattleCall (typeinfo 0x626918, vtable 0x0064a0d4) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventBattleInstBattleCall 0x003a2bb0  complete destructor: stores its vptr then tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventBattleInstBattleCall 0x003a2b94  deleting destructor: stores its vptr then operator delete
//   +0x08     IsReady      0x003a23f8  returns 1 (ready)
//   +0x0c     Start      0x003a244c  initialises the encount effect from the event owner description
//   +0x10     Update      0x003a24cc  instant-battle state machine: starts the battle and waits for its result
//   +0x14     Finish      0x003a2400  releases the two helper objects when the event type is 2
namespace Field
{
    class EventBattleInstBattleCall
    {
    public:
        virtual ~EventBattleInstBattleCall();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual void Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
    };
}

#endif // MOMIJIS_FIELD_EVENTBATTLEINSTBATTLECALL_H
