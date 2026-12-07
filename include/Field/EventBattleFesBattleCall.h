#ifndef MOMIJIS_FIELD_EVENTBATTLEFESBATTLECALL_H
#define MOMIJIS_FIELD_EVENTBATTLEFESBATTLECALL_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventBattleFesBattleCall (typeinfo 0x626900, vtable 0x0064a08c) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventBattleFesBattleCall 0x003a20dc  complete destructor: stores its vptr then tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventBattleFesBattleCall 0x003a20c0  deleting destructor: stores its vptr then operator delete
//   +0x08     IsReady      0x003a19b8  returns 1 (ready)
//   +0x0c     Start      0x003a19fc  no-op
//   +0x10     Update      0x003a1a00  festival-battle state machine: starts the battle, waits for the result and hands it back
//   +0x14     Finish      0x003a19c0  releases the two helper objects at +0x4c and +0x48
namespace Field
{
    class EventBattleFesBattleCall
    {
    public:
        virtual ~EventBattleFesBattleCall();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual void Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
    };
}

#endif // MOMIJIS_FIELD_EVENTBATTLEFESBATTLECALL_H
