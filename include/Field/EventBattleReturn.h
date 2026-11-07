#ifndef MOMIJIS_FIELD_EVENTBATTLERETURN_H
#define MOMIJIS_FIELD_EVENTBATTLERETURN_H

#include <nn/types.h>

// Field::EventBattleReturn (typeinfo 0x626844, vtable 0x00649ee8) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventBattleReturn 0x0039c100  complete destructor: tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventBattleReturn 0x0039c0f0  deleting destructor: operator delete
//   +0x08     vfunc_2      0x0039b7a4  returns 1 (ready)
//   +0x0c     vfunc_3      0x0039b85c  creates the 0xc-byte post-battle result object at +0x78
//   +0x10     vfunc_4      0x0039b8a0  battle-return state machine: compares party levels, evolves, awards gold, loads the kawaigari param dll
//   +0x14     vfunc_5      0x0039b7ac  frees the result object and the kawaigari manager, then heals the party
namespace Field
{
    class EventBattleReturn
    {
    public:
        virtual ~EventBattleReturn();
        virtual bool vfunc_2();
        virtual void vfunc_3();
        virtual void vfunc_4();
        virtual void vfunc_5();
    };
}

#endif // MOMIJIS_FIELD_EVENTBATTLERETURN_H
