#ifndef MOMIJIS_NETEVENT_JOINFESTAPLAYERDETAIL_JOINFESTAPLAYERDETAILEVENT_H
#define MOMIJIS_NETEVENT_JOINFESTAPLAYERDETAIL_JOINFESTAPLAYERDETAILEVENT_H

#include <nn/types.h>

// NetEvent::JoinFestaPlayerDetail::JoinFestaPlayerDetailEvent, 0x2f8 bytes.
// Base chain: GameSys::GameEvent <- NetEvent::NetEventBase <- this event.
// The table lives in the raw data tail, so the base class is not spelled here;
// the slot offsets are GameSys::GameEvent's (+0x18 vfunc_6 is its shared `return 1`).
//   +0x00 ~JoinFestaPlayerDetailEvent (complete) 0x00438d00  tail call to GameEvent
//   +0x04 ~JoinFestaPlayerDetailEvent (deleting) 0x00438cc4
//   +0x08 vfunc_2 IsReady    0x00438c74  true
//   +0x0c vfunc_3 Start      0x00438c80
//   +0x10 vfunc_4 Update     0x00438c98
//   +0x14 vfunc_5 Finish     0x00438c7c
namespace NetEvent
{
    namespace JoinFestaPlayerDetail
    {
        class JoinFestaPlayerDetailEvent
        {
        public:
            virtual ~JoinFestaPlayerDetailEvent();      // +0x00 complete, +0x04 deleting
            virtual bool vfunc_2();                     // +0x08
            virtual void vfunc_3();                     // +0x0c
            virtual bool vfunc_4(void* pManager);       // +0x10
            virtual void vfunc_5();                     // +0x14

        private:
            u8 m_unk4[0x1c];        // 0x4
            u8 m_aPlayerData20[720];// 0x20, the player records the event copies in
            void* m_pProcess2f0;    // 0x2f0
            u8 m_unk2f4[4];         // 0x2f4
        };

        typedef char __size_check_JoinFestaPlayerDetailEvent[(sizeof(JoinFestaPlayerDetailEvent) == 0x2f8) ? 1 : -1];
    }
}

#endif // MOMIJIS_NETEVENT_JOINFESTAPLAYERDETAIL_JOINFESTAPLAYERDETAILEVENT_H
