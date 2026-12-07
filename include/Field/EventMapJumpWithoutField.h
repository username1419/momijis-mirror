#ifndef MOMIJIS_FIELD_EVENTMAPJUMPWITHOUTFIELD_H
#define MOMIJIS_FIELD_EVENTMAPJUMPWITHOUTFIELD_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventMapJumpWithoutField (typeinfo 0x62690c, vtable 0x0064a0b0) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventMapJumpWithoutField 0x003a23d8  complete destructor: stores its vptr and clears +0x50, then tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventMapJumpWithoutField 0x003a23b4  deleting destructor: stores its vptr and clears +0x50, then operator delete
//   +0x08     IsReady      0x003a20ec  returns 1 (ready)
//   +0x0c     Start      0x003a20f8  copies the destination zone (+0x4c/+0x50) from the event owner
//   +0x10     Update      0x003a2114  zone transition state machine without a field load: fades out, moves the player and fades in
//   +0x14     Finish      0x003a20f4  no-op
namespace Field
{
    class EventMapJumpWithoutField
    {
    public:
        virtual ~EventMapJumpWithoutField();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual void Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
    };
}

#endif // MOMIJIS_FIELD_EVENTMAPJUMPWITHOUTFIELD_H
