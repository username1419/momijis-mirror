#ifndef MOMIJIS_NETEVENT_JOINFESTARECREATEFIELDPERSONALLISTEVENT_H
#define MOMIJIS_NETEVENT_JOINFESTARECREATEFIELDPERSONALLISTEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::JoinFestaRecreateFieldPersonalListEvent, 0x18 bytes.
// Base chain: GameSys::GameEvent <- NetEvent::NetEventBase <- this event.
// The table lives in the raw data tail, so the base class is not spelled here;
// the slot offsets are GameSys::GameEvent's (+0x18 vfunc_6 is its shared `return 1`).
//   +0x00 ~JoinFestaRecreateFieldPersonalListEvent (complete) 0x0043abe0
//   +0x04 ~JoinFestaRecreateFieldPersonalListEvent (deleting) 0x0043abd0
//   +0x08 IsReady IsReady    0x0043aab4  true
//   +0x0c Start Start      0x0043aac0  empty
//   +0x10 Update Update     0x0043aac4
//   +0x14 Finish Finish     0x0043aabc
namespace NetEvent
{
    class JoinFestaRecreateFieldPersonalListEvent
    {
    public:
        virtual ~JoinFestaRecreateFieldPersonalListEvent();      // +0x00 complete, +0x04 deleting
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                                  // +0x08
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);                                  // +0x0c
        virtual bool Update(GameSys::AppInit_Unkown* pAppInit);                    // +0x10
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                                  // +0x14

    private:
        u8 m_unk4[4];       // 0x4
        s32 m_state8;       // 0x8
        u8 m_unkc[0xc];     // 0xc
    };

    typedef char __size_check_JoinFestaRecreateFieldPersonalListEvent
        [(sizeof(JoinFestaRecreateFieldPersonalListEvent) == 0x18) ? 1 : -1];
}

#endif // MOMIJIS_NETEVENT_JOINFESTARECREATEFIELDPERSONALLISTEVENT_H
