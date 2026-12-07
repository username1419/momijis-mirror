#ifndef MOMIJIS_FIELD_EVENTPROCESSCALL_H
#define MOMIJIS_FIELD_EVENTPROCESSCALL_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventProcessCall (typeinfo 0x00626828, vtable 0x00649ea4) : GameSys::GameEvent.
// Waits for the base process started by another event.
//   +0x00 ~EventProcessCall (complete) 0x0039b020  tail call to GameEvent dtor
//   +0x04 ~EventProcessCall (deleting) 0x0039b010
//   +0x08 IsReady (returns 1)          0x0039afe4
//   +0x0c Start (empty)              0x0039aff0
//   +0x10 Update                      0x0039aff4  !HasValidBaseProcess()
//   +0x14 Finish (empty)              0x0039afec
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
namespace Field
{
    class EventProcessCall
    {
    public:
        virtual ~EventProcessCall();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual bool Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
    };
}

#endif // MOMIJIS_FIELD_EVENTPROCESSCALL_H
