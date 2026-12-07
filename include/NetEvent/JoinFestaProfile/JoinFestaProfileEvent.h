#ifndef MOMIJIS_NETEVENT_JOINFESTAPROFILE_JOINFESTAPROFILEEVENT_H
#define MOMIJIS_NETEVENT_JOINFESTAPROFILE_JOINFESTAPROFILEEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::JoinFestaProfile::JoinFestaProfileEvent, 0x24 bytes.
// Base chain: GameSys::GameEvent <- NetEvent::NetEventBase <- this event.
// The table lives in the raw data tail, so the base class is not spelled here;
// the slot offsets are GameSys::GameEvent's (+0x18 vfunc_6 is its shared `return 1`).
//   +0x00 ~JoinFestaProfileEvent (complete) 0x004370fc  tail call to GameEvent
//   +0x04 ~JoinFestaProfileEvent (deleting) 0x004370ec
//   +0x08 IsReady IsReady    0x00437024  true
//   +0x0c Start Start      0x00436a44  builds the work object and clears the state
//   +0x10 Update Update     0x00437058  waits for the work to request a profile view
//   +0x14 Finish Finish     0x0043702c  empty
namespace NetEvent
{
    namespace JoinFestaProfile
    {
        // The work object the event's Start allocates (NetAppLib's profile work,
        // 0x94 bytes). Only the two fields the update slot polls are laid out.
        class ProfileWork
        {
        public:
            u8 m_unk0[0x50];         // 0x0
            u32* m_pSelectId50;      // 0x50, the profile the work wants to show
            u8 m_unk54[0x31];        // 0x54
            u8 m_bUnk85;             // 0x85, 0 = done, 1 = show the profile above
            u8 m_unk86[0xe];         // 0x86
        };

        typedef char __size_check_ProfileWork[(sizeof(ProfileWork) == 0x94) ? 1 : -1];

        class JoinFestaProfileEvent
        {
        public:
            virtual ~JoinFestaProfileEvent();      // +0x00 complete, +0x04 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                // +0x08
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);                // +0x0c
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);  // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                // +0x14

        private:
            u8 m_unk4[4];         // 0x4
            s32 m_state8;         // 0x8
            u8 m_unkc[0xc];       // 0xc
            void* m_pParam18;     // 0x18
            void* m_pProcess1c;   // 0x1c
            ProfileWork* m_pWork20; // 0x20
        };

        typedef char __size_check_JoinFestaProfileEvent[(sizeof(JoinFestaProfileEvent) == 0x24) ? 1 : -1];
    }
}

#endif // MOMIJIS_NETEVENT_JOINFESTAPROFILE_JOINFESTAPROFILEEVENT_H
