#ifndef MOMIJIS_NETEVENT_JOINFESTAPLAYERLISTSELECT_JOINFESTAPLAYERLISTSELECTEVENT_H
#define MOMIJIS_NETEVENT_JOINFESTAPLAYERLISTSELECT_JOINFESTAPLAYERLISTSELECTEVENT_H

#include <nn/types.h>

// NetEvent::JoinFestaPlayerListSelect::JoinFestaPlayerListSelectEvent, 0x2c bytes.
// Base chain: GameSys::GameEvent <- NetEvent::NetEventBase <- this event.
// The table lives in the raw data tail, so the base class is not spelled here;
// the slot offsets are GameSys::GameEvent's (+0x18 vfunc_6 is its shared `return 1`).
//   +0x00 ~JoinFestaPlayerListSelectEvent (complete) 0x00439ecc  tail call to GameEvent
//   +0x04 ~JoinFestaPlayerListSelectEvent (deleting) 0x00439ebc
//   +0x08 vfunc_2 IsReady    0x00439e64  true
//   +0x0c vfunc_3 Start      0x00439e70
//   +0x10 vfunc_4 Update     0x00439e90
//   +0x14 vfunc_5 Finish     0x00439e6c  empty
namespace NetEvent
{
    namespace JoinFestaPlayerListSelect
    {
        class JoinFestaPlayerListSelectEvent
        {
        public:
            virtual ~JoinFestaPlayerListSelectEvent();      // +0x00 complete, +0x04 deleting
            virtual bool vfunc_2();                         // +0x08
            virtual void vfunc_3();                         // +0x0c
            virtual bool vfunc_4(void* pManager);           // +0x10
            virtual void vfunc_5();                         // +0x14

        private:
            u8 m_unk4[0x1c];     // 0x4
            void* m_pParam20;    // 0x20
            u32 m_dwParam24;     // 0x24
            void* m_pProcess28;  // 0x28
        };

        typedef char __size_check_JoinFestaPlayerListSelectEvent
            [(sizeof(JoinFestaPlayerListSelectEvent) == 0x2c) ? 1 : -1];
    }
}

#endif // MOMIJIS_NETEVENT_JOINFESTAPLAYERLISTSELECT_JOINFESTAPLAYERLISTSELECTEVENT_H
