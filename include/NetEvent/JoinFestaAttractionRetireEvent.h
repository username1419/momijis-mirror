#ifndef MOMIJIS_NETEVENT_JOINFESTAATTRACTIONRETIREEVENT_H
#define MOMIJIS_NETEVENT_JOINFESTAATTRACTIONRETIREEVENT_H

#include <nn/types.h>

// NetEvent::JoinFestaAttractionRetireEvent, 0xc bytes (vtable inner 7 slots).
// Base chain: GameSys::GameEvent <- NetEvent::NetEventBase <- this event.
// The table lives in the raw data tail, so the base class is not spelled here;
// the slot offsets are GameSys::GameEvent's (+0x18 vfunc_6 is its shared `return 1`).
//   +0x00 ~JoinFestaAttractionRetireEvent (complete) 0x0043a0f4  tail call to GameEvent
//   +0x04 ~JoinFestaAttractionRetireEvent (deleting) 0x0043a0e4
//   +0x08 vfunc_2 IsReady    0x0043a01c  true
//   +0x0c vfunc_3 Start      0x0048d2e8  asks the attraction manager to retire
//   +0x10 vfunc_4 Update     0x0043a028
//   +0x14 vfunc_5 Finish     0x0043a024  empty
namespace NetEvent
{
    class JoinFestaAttractionRetireEvent
    {
    public:
        virtual ~JoinFestaAttractionRetireEvent();      // +0x00 complete, +0x04 deleting
        virtual bool vfunc_2();                         // +0x08
        virtual void vfunc_3();                         // +0x0c
        virtual bool vfunc_4(void* pManager);           // +0x10
        virtual void vfunc_5();                         // +0x14

    private:
        u8 m_unk4[8];        // 0x4
    };

    typedef char __size_check_JoinFestaAttractionRetireEvent
        [(sizeof(JoinFestaAttractionRetireEvent) == 0xc) ? 1 : -1];
}

#endif // MOMIJIS_NETEVENT_JOINFESTAATTRACTIONRETIREEVENT_H
