#ifndef MOMIJIS_FIELD_EVENTFISHINGACTION_H
#define MOMIJIS_FIELD_EVENTFISHINGACTION_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventFishingAction (typeinfo 0x62689c, vtable 0x00649fe8) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventFishingAction 0x0039e078  complete destructor: stores its vptr then tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventFishingAction 0x0039e05c  deleting destructor: stores its vptr then operator delete
//   +0x08     IsReady      0x0039d03c  returns 1 (ready)
//   +0x0c     Start      0x0039d048  no-op
//   +0x10     Update      0x0039d04c  fishing state machine: rod throw, wait, bite, reel-in and result
//   +0x14     Finish      0x0039d044  no-op
namespace Field
{
    class EventFishingAction
    {
    public:
        virtual ~EventFishingAction();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual void Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
    };
}

#endif // MOMIJIS_FIELD_EVENTFISHINGACTION_H
