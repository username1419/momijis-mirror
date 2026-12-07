#ifndef MOMIJIS_FIELD_EVENTBATTLECALL_H
#define MOMIJIS_FIELD_EVENTBATTLECALL_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventBattleCall (typeinfo 0x006267e0, vtable 0x00649dc4) : GameSys::GameEvent.
// Starts a wild/trainer battle from a field event and waits for its result.
//   +0x00 ~EventBattleCall (complete) 0x0039990c  vptr 0x00649dcc -> GameEvent dtor
//   +0x04 ~EventBattleCall (deleting) 0x003998f0
//   +0x08 IsReady (returns 1)         0x00398e70
//   +0x0c Start                     0x00398ec4
//   +0x10 Update (state machine)     0x00398fd0
//   +0x14 Finish (empty)             0x00398e78
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
namespace Field
{
    class EventBattleCall
    {
    public:
        virtual ~EventBattleCall();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual bool Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);

    private:
        u8 m_unk4[0x14];        // 0x4
        void* m_pParam18;       // 0x18
        u32 m_id1c;             // 0x1c
        u8 m_unk20[0x5b4];      // 0x20
        void* m_pSession5d4;    // 0x5d4
    };
}

#endif // MOMIJIS_FIELD_EVENTBATTLECALL_H
