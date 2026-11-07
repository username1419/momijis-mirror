#ifndef MOMIJIS_FIELD_EVENTBATTLEFESBATTLECALL_H
#define MOMIJIS_FIELD_EVENTBATTLEFESBATTLECALL_H

#include <nn/types.h>

// Field::EventBattleFesBattleCall (typeinfo 0x626900, vtable 0x0064a08c) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventBattleFesBattleCall 0x003a20dc  complete destructor: stores its vptr then tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventBattleFesBattleCall 0x003a20c0  deleting destructor: stores its vptr then operator delete
//   +0x08     vfunc_2      0x003a19b8  returns 1 (ready)
//   +0x0c     vfunc_3      0x003a19fc  no-op
//   +0x10     vfunc_4      0x003a1a00  festival-battle state machine: starts the battle, waits for the result and hands it back
//   +0x14     vfunc_5      0x003a19c0  releases the two helper objects at +0x4c and +0x48
namespace Field
{
    class EventBattleFesBattleCall
    {
    public:
        virtual ~EventBattleFesBattleCall();
        virtual bool vfunc_2();
        virtual void vfunc_3();
        virtual void vfunc_4();
        virtual void vfunc_5();
    };
}

#endif // MOMIJIS_FIELD_EVENTBATTLEFESBATTLECALL_H
