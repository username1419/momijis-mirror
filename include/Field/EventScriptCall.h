#ifndef MOMIJIS_FIELD_EVENTSCRIPTCALL_H
#define MOMIJIS_FIELD_EVENTSCRIPTCALL_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventScriptCall (typeinfo 0x00626804, vtable 0x00649e30) : GameSys::GameEvent.
// Calls another field script from a script.
//   +0x00 ~EventScriptCall (complete) 0x0039a2a8  tail call to GameEvent dtor
//   +0x04 ~EventScriptCall (deleting) 0x0039a298
//   +0x08 IsReady (returns 1)         0x0039a134
//   +0x0c Start (empty)             0x0039a140
//   +0x10 Update (state machine)     0x0039a144
//   +0x14 Finish (empty)             0x0039a13c
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
namespace Field
{
    class EventScriptCall
    {
    public:
        virtual ~EventScriptCall();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual bool Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);

    private:
        u8 m_unk4[0x14];        // 0x4
        u32 m_state18;          // 0x18
        u8 m_flag20;            // 0x20
        u8 m_flag21;            // 0x21
    };
}

#endif // MOMIJIS_FIELD_EVENTSCRIPTCALL_H
