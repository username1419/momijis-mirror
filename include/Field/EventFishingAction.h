#ifndef MOMIJIS_FIELD_EVENTFISHINGACTION_H
#define MOMIJIS_FIELD_EVENTFISHINGACTION_H

#include <nn/types.h>

// Field::EventFishingAction (typeinfo 0x62689c, vtable 0x00649fe8) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventFishingAction 0x0039e078  complete destructor: stores its vptr then tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventFishingAction 0x0039e05c  deleting destructor: stores its vptr then operator delete
//   +0x08     vfunc_2      0x0039d03c  returns 1 (ready)
//   +0x0c     vfunc_3      0x0039d048  no-op
//   +0x10     vfunc_4      0x0039d04c  fishing state machine: rod throw, wait, bite, reel-in and result
//   +0x14     vfunc_5      0x0039d044  no-op
namespace Field
{
    class EventFishingAction
    {
    public:
        virtual ~EventFishingAction();
        virtual bool vfunc_2();
        virtual void vfunc_3();
        virtual void vfunc_4();
        virtual void vfunc_5();
    };
}

#endif // MOMIJIS_FIELD_EVENTFISHINGACTION_H
