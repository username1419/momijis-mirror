#ifndef MOMIJIS_NETEVENT_JOINFESTAPOKESTATUS_JOINFESTAPOKESTATUSEVENT_H
#define MOMIJIS_NETEVENT_JOINFESTAPOKESTATUS_JOINFESTAPOKESTATUSEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::JoinFestaPokeStatus::JoinFestaPokeStatusEvent, 0xa4 bytes.
// Base chain: GameSys::GameEvent <- NetEvent::NetEventBase <- this event.
// The table lives in the raw data tail, so the base class is not spelled here;
// the slot offsets are GameSys::GameEvent's (+0x18 vfunc_6 is its shared `return 1`).
//   +0x00 ~JoinFestaPokeStatusEvent (complete) 0x00438888  tail call to GameEvent
//   +0x04 ~JoinFestaPokeStatusEvent (deleting) 0x00438864
//   +0x08 IsReady IsReady    0x004386c8  true
//   +0x0c Start Start      0x00438704
//   +0x10 Update Update     0x004387f8
//   +0x14 Finish Finish     0x004386d0  frees the built party and the child heap
namespace NetEvent
{
    namespace JoinFestaPokeStatus
    {
        // The party object the event builds (a pml::PokeParty). Only its destructor
        // and operator delete are ever reached from this module, so it stays an
        // opaque type here; Finish defines it.
        class PokePartyObject;

        class JoinFestaPokeStatusEvent
        {
        public:
            virtual ~JoinFestaPokeStatusEvent();      // +0x00 complete, +0x04 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                   // +0x08
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);                   // +0x0c
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);     // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                   // +0x14

        private:
            u8 m_unk4[0x14];          // 0x4
            void* m_pData18;          // 0x18
            void* m_pHeap1c;          // 0x1c
            void* m_pChildHeap20;     // 0x20
            PokePartyObject* m_pParty24; // 0x24
            u8 m_bState28;            // 0x28
            u8 m_unk29[3];            // 0x29
            PokePartyObject* m_pPartyCopy2c; // 0x2c
            u8 m_unk30[0x70];         // 0x30
            void* m_pProcessa0;       // 0xa0
        };

        typedef char __size_check_JoinFestaPokeStatusEvent
            [(sizeof(JoinFestaPokeStatusEvent) == 0xa4) ? 1 : -1];
    }
}

#endif // MOMIJIS_NETEVENT_JOINFESTAPOKESTATUS_JOINFESTAPOKESTATUSEVENT_H
