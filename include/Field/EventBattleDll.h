#ifndef MOMIJIS_FIELD_EVENTBATTLEDLL_H
#define MOMIJIS_FIELD_EVENTBATTLEDLL_H

#include <nn/types.h>

// Field::EventBattleDll (typeinfo 0x006268? vtable 0x00649cb4) : GameSys::GameEvent.
// Field event that loads and starts the battle DLL ("dll" battle) requested by a
// script.
//   +0x00 ~EventBattleDll (complete)  0x00395bd8  tail call to GameEvent dtor 0x0040705c
//   +0x04 ~EventBattleDll (deleting)  0x00395bc8
//   +0x08 vfunc_2 (returns 1)         0x00395a1c
//   +0x0c vfunc_3 (empty)             0x00395a28
//   +0x10 vfunc_4 (state machine)     0x00395a2c
//   +0x14 vfunc_5 (empty)             0x00395a24
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
namespace Field
{
    class EventBattleDll
    {
    public:
        virtual ~EventBattleDll();
        virtual bool vfunc_2();
        virtual void vfunc_3();
        virtual bool vfunc_4(void* pArg);
        virtual void vfunc_5();
    };
}

#endif // MOMIJIS_FIELD_EVENTBATTLEDLL_H
