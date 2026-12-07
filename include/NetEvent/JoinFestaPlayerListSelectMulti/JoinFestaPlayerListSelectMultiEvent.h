#ifndef MOMIJIS_NETEVENT_JOINFESTAPLAYERLISTSELECTMULTI_JOINFESTAPLAYERLISTSELECTMULTIEVENT_H
#define MOMIJIS_NETEVENT_JOINFESTAPLAYERLISTSELECTMULTI_JOINFESTAPLAYERLISTSELECTMULTIEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::JoinFestaPlayerListSelectMulti::JoinFestaPlayerListSelectMultiEvent, 0x2c bytes.
// Base chain: GameSys::GameEvent <- NetEvent::NetEventBase <- this event.
// The table lives in the raw data tail, so the base class is not spelled here;
// the slot offsets are GameSys::GameEvent's (+0x18 vfunc_6 is its shared `return 1`).
//   +0x00 ~JoinFestaPlayerListSelectMultiEvent (complete) 0x0043a610
//   +0x04 ~JoinFestaPlayerListSelectMultiEvent (deleting) 0x0043a600
//   +0x08 IsReady IsReady    0x0043a5a8  true
//   +0x0c Start Start      0x0043a5b4
//   +0x10 Update Update     0x0043a5d4  done once the started process is gone
//   +0x14 Finish Finish     0x0043a5b0  empty
namespace NetEvent
{
    namespace JoinFestaPlayerListSelectMulti
    {
        class JoinFestaPlayerListSelectMultiEvent
        {
        public:
            virtual ~JoinFestaPlayerListSelectMultiEvent();      // +0x00 complete, +0x04 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                              // +0x08
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);                              // +0x0c
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);                // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                              // +0x14

        private:
            u8 m_unk4[0x1c];     // 0x4
            void* m_pParam20;    // 0x20
            u32 m_dwParam24;     // 0x24
            void* m_pProcess28;  // 0x28
        };

        typedef char __size_check_JoinFestaPlayerListSelectMultiEvent
            [(sizeof(JoinFestaPlayerListSelectMultiEvent) == 0x2c) ? 1 : -1];
    }
}

#endif // MOMIJIS_NETEVENT_JOINFESTAPLAYERLISTSELECTMULTI_JOINFESTAPLAYERLISTSELECTMULTIEVENT_H
