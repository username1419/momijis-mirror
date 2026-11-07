#ifndef MOMIJIS_FIELD_EVENTFIELDROTOPON_H
#define MOMIJIS_FIELD_EVENTFIELDROTOPON_H

#include <nn/types.h>

// Field::EventFieldRotopon (typeinfo 0x626850, vtable 0x00649f0c) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventFieldRotopon 0x0039c26c  complete destructor: tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventFieldRotopon 0x0039c25c  deleting destructor: operator delete
//   +0x08     vfunc_2      0x0039c184  returns 1 (ready)
//   +0x0c     vfunc_3      0x0039c190  sets the actor wait state to 10
//   +0x10     vfunc_4      0x0039c19c  state machine: on result 0x21 calls script 0x13be, on 0x20 finishes
//   +0x14     vfunc_5      0x0039c18c  no-op
namespace Field
{
    class EventFieldRotopon
    {
    public:
        virtual ~EventFieldRotopon();
        virtual bool vfunc_2();
        virtual void vfunc_3();
        virtual void vfunc_4();
        virtual void vfunc_5();
    };
}

#endif // MOMIJIS_FIELD_EVENTFIELDROTOPON_H
