#ifndef MOMIJIS_FIELD_EVENTBATTLEINSTBATTLECALL_H
#define MOMIJIS_FIELD_EVENTBATTLEINSTBATTLECALL_H

#include <nn/types.h>

// Field::EventBattleInstBattleCall (typeinfo 0x626918, vtable 0x0064a0d4) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventBattleInstBattleCall 0x003a2bb0  complete destructor: stores its vptr then tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventBattleInstBattleCall 0x003a2b94  deleting destructor: stores its vptr then operator delete
//   +0x08     vfunc_2      0x003a23f8  returns 1 (ready)
//   +0x0c     vfunc_3      0x003a244c  initialises the encount effect from the event owner description
//   +0x10     vfunc_4      0x003a24cc  instant-battle state machine: starts the battle and waits for its result
//   +0x14     vfunc_5      0x003a2400  releases the two helper objects when the event type is 2
namespace Field
{
    class EventBattleInstBattleCall
    {
    public:
        virtual ~EventBattleInstBattleCall();
        virtual bool vfunc_2();
        virtual void vfunc_3();
        virtual void vfunc_4();
        virtual void vfunc_5();
    };
}

#endif // MOMIJIS_FIELD_EVENTBATTLEINSTBATTLECALL_H
