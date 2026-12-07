#ifndef MOMIJIS_NETEVENT_JOINFESTAATTRACTIONRETIREEVENT_H
#define MOMIJIS_NETEVENT_JOINFESTAATTRACTIONRETIREEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::JoinFestaAttractionRetireEvent, 0xc bytes (vtable inner 7 slots).
// Base chain: GameSys::GameEvent <- NetEvent::NetEventBase <- this event.
// The table lives in the raw data tail, so the base class is not spelled here;
// the slot offsets are GameSys::GameEvent's (+0x18 vfunc_6 is its shared `return 1`).
//   +0x00 ~JoinFestaAttractionRetireEvent (complete) 0x0043a0f4  tail call to GameEvent
//   +0x04 ~JoinFestaAttractionRetireEvent (deleting) 0x0043a0e4
//   +0x08 IsReady IsReady    0x0043a01c  true
//   +0x0c Start Start      0x0048d2e8  asks the attraction manager to retire
//   +0x10 Update Update     0x0043a028
//   +0x14 Finish Finish     0x0043a024  empty
namespace NetEvent
{
    class JoinFestaAttractionRetireEvent
    {
    public:
        virtual ~JoinFestaAttractionRetireEvent();      // +0x00 complete, +0x04 deleting
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                         // +0x08
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);                         // +0x0c
        virtual bool Update(GameSys::AppInit_Unkown* pAppInit);           // +0x10
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                         // +0x14

    private:
        u8 m_unk4[8];        // 0x4
    };

    typedef char __size_check_JoinFestaAttractionRetireEvent
        [(sizeof(JoinFestaAttractionRetireEvent) == 0xc) ? 1 : -1];
}

#endif // MOMIJIS_NETEVENT_JOINFESTAATTRACTIONRETIREEVENT_H
