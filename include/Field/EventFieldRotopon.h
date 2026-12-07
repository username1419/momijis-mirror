#ifndef MOMIJIS_FIELD_EVENTFIELDROTOPON_H
#define MOMIJIS_FIELD_EVENTFIELDROTOPON_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventFieldRotopon (typeinfo 0x626850, vtable 0x00649f0c) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventFieldRotopon 0x0039c26c  complete destructor: tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventFieldRotopon 0x0039c25c  deleting destructor: operator delete
//   +0x08     IsReady      0x0039c184  returns 1 (ready)
//   +0x0c     Start      0x0039c190  sets the actor wait state to 10
//   +0x10     Update      0x0039c19c  state machine: on result 0x21 calls script 0x13be, on 0x20 finishes
//   +0x14     Finish      0x0039c18c  no-op
namespace Field
{
    class EventFieldRotopon
    {
    public:
        virtual ~EventFieldRotopon();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start();
        virtual void Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
    };
}

#endif // MOMIJIS_FIELD_EVENTFIELDROTOPON_H
