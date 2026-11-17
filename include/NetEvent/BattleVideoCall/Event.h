#ifndef MOMIJIS_NETEVENT_BATTLEVIDEOCALL_EVENT_H
#define MOMIJIS_NETEVENT_BATTLEVIDEOCALL_EVENT_H

#include <nn/types.h>

// NetEvent::BattleVideoCall::Event, 0x20 bytes.
// Base chain: GameSys::GameEvent <- NetEvent::NetEventBase <- this event.
// The table lives in the raw data tail, so the base class is not spelled here;
// the slot offsets are GameSys::GameEvent's (+0x18 vfunc_6 is its shared `return 1`).
//   +0x00 ~Event (complete) 0x00436678  tail call to NetEventBase
//   +0x04 ~Event (deleting) 0x00436668
//   +0x08 vfunc_2 IsReady    0x0043654c  true
//   +0x0c vfunc_3 Start      0x0043655c
//   +0x10 vfunc_4 Update     0x004365bc
//   +0x14 vfunc_5 Finish     0x00436554  asks the sound engine to stop everything
namespace NetEvent
{
    namespace BattleVideoCall
    {
        class Event
        {
        public:
            virtual ~Event();                   // +0x00 complete, +0x04 deleting
            virtual bool vfunc_2();             // +0x08
            virtual void vfunc_3();             // +0x0c
            virtual bool vfunc_4(void* pManager); // +0x10
            virtual void vfunc_5();             // +0x14

        private:
            u8 m_unk4[4];        // 0x4
            s32 m_state8;        // 0x8
            u8 m_unkc[0x10];     // 0xc
            void* m_pContext1c;  // 0x1c
        };

        typedef char __size_check_BattleVideoCallEvent[(sizeof(Event) == 0x20) ? 1 : -1];
    }
}

#endif // MOMIJIS_NETEVENT_BATTLEVIDEOCALL_EVENT_H
