#ifndef MOMIJIS_FIELD_EVENTPROCESSCALL_H
#define MOMIJIS_FIELD_EVENTPROCESSCALL_H

#include <nn/types.h>

// Field::EventProcessCall (typeinfo 0x00626828, vtable 0x00649ea4) : GameSys::GameEvent.
// Waits for the base process started by another event.
//   +0x00 ~EventProcessCall (complete) 0x0039b020  tail call to GameEvent dtor
//   +0x04 ~EventProcessCall (deleting) 0x0039b010
//   +0x08 vfunc_2 (returns 1)          0x0039afe4
//   +0x0c vfunc_3 (empty)              0x0039aff0
//   +0x10 vfunc_4                      0x0039aff4  !HasValidBaseProcess()
//   +0x14 vfunc_5 (empty)              0x0039afec
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
namespace Field
{
    class EventProcessCall
    {
    public:
        virtual ~EventProcessCall();
        virtual bool vfunc_2();
        virtual void vfunc_3();
        virtual bool vfunc_4(void* pGameManager);
        virtual void vfunc_5();
    };
}

#endif // MOMIJIS_FIELD_EVENTPROCESSCALL_H
