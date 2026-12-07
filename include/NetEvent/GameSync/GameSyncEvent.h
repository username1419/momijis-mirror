#ifndef MOMIJIS_NETEVENT_GAMESYNC_GAMESYNCEVENT_H
#define MOMIJIS_NETEVENT_GAMESYNC_GAMESYNCEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::GameSync::GameSyncEvent, 0x28 bytes.
// Base chain: GameSys::GameEvent <- NetEvent::NetEventBase <- GameSyncEvent.
// The table lives in the raw data tail, so the base class is not spelled here and
// the slots keep GameSys::GameEvent's offsets (the first five are the ones retail
// defines; +0x18 vfunc_6 is GameSys::GameEvent's shared `return 1`).
//   +0x00 ~GameSyncEvent (complete) 0x0043cc38  tail call to the NetEventBase destructor
//   +0x04 ~GameSyncEvent (deleting) 0x0043cc28
//   +0x08 IsReady IsReady        0x0043cbb0  true
//   +0x0c Start Start          0x0043cbbc  clears the state word
//   +0x10 Update Update         0x0043cbc8  two-phase wait for the game-sync process
//   +0x14 Finish Finish         0x0043cbb8  empty
namespace NetEvent
{
    namespace GameSync
    {
        class GameSyncEvent
        {
        public:
            virtual ~GameSyncEvent();                  // +0x00 complete, +0x04 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                    // +0x08
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);                    // +0x0c
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);      // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                    // +0x14

        private:
            u8 m_unk4[4];        // 0x4
            s32 m_state8;        // 0x8
            u8 m_unkc[0x14];     // 0xc
            void* m_pParam20;    // 0x20
            void* m_pProcess24;  // 0x24
        };

        typedef char __size_check_GameSyncEvent[(sizeof(GameSyncEvent) == 0x28) ? 1 : -1];
    }
}

#endif // MOMIJIS_NETEVENT_GAMESYNC_GAMESYNCEVENT_H
