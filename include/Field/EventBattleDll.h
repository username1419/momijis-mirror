#ifndef MOMIJIS_FIELD_EVENTBATTLEDLL_H
#define MOMIJIS_FIELD_EVENTBATTLEDLL_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventBattleDll (typeinfo 0x006268? vtable 0x00649cb4) : GameSys::GameEvent.
// Field event that loads and starts the battle DLL ("dll" battle) requested by a
// script.
//   +0x00 ~EventBattleDll (complete)  0x00395bd8  tail call to GameEvent dtor 0x0040705c
//   +0x04 ~EventBattleDll (deleting)  0x00395bc8
//   +0x08 IsReady (returns 1)         0x00395a1c
//   +0x0c Start (empty)             0x00395a28
//   +0x10 Update (state machine)     0x00395a2c
//   +0x14 Finish (empty)             0x00395a24
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
namespace Field
{
    class EventBattleDll
    {
    public:
        virtual ~EventBattleDll();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual bool Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
    };
}

#endif // MOMIJIS_FIELD_EVENTBATTLEDLL_H
