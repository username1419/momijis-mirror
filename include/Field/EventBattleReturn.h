#ifndef MOMIJIS_FIELD_EVENTBATTLERETURN_H
#define MOMIJIS_FIELD_EVENTBATTLERETURN_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventBattleReturn (typeinfo 0x626844, vtable 0x00649ee8) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventBattleReturn 0x0039c100  complete destructor: tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventBattleReturn 0x0039c0f0  deleting destructor: operator delete
//   +0x08     IsReady      0x0039b7a4  returns 1 (ready)
//   +0x0c     Start      0x0039b85c  creates the 0xc-byte post-battle result object at +0x78
//   +0x10     Update      0x0039b8a0  battle-return state machine: compares party levels, evolves, awards gold, loads the kawaigari param dll
//   +0x14     Finish      0x0039b7ac  frees the result object and the kawaigari manager, then heals the party
namespace Field
{
    class EventBattleReturn
    {
    public:
        virtual ~EventBattleReturn();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual void Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
    };
}

#endif // MOMIJIS_FIELD_EVENTBATTLERETURN_H
