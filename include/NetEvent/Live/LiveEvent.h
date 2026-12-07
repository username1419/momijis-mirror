#ifndef MOMIJIS_NETEVENT_LIVE_LIVEEVENT_H
#define MOMIJIS_NETEVENT_LIVE_LIVEEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::Live::LiveEvent, 0x2128 bytes.
// Base chain: GameSys::GameEvent <- NetEvent::NetEventBase <- this event.
// The table lives in the raw data tail, so the base class is not spelled here;
// the slot offsets are GameSys::GameEvent's (+0x18 vfunc_6 is its shared `return 1`).
//   +0x00 ~LiveEvent (complete) 0x0043cb40  tail call to GameEvent
//   +0x04 ~LiveEvent (deleting) 0x0043cb30
//   +0x08 IsReady IsReady    0x0043c1b0  true
//   +0x0c Start Start      0x0043c300
//   +0x10 Update Update     0x0043c58c
//   +0x14 Finish Finish     0x0043c1b8  releases the live event's sub-objects
namespace NetEvent
{
    namespace Live
    {
        // The live session object at +0x28. Only two of its virtual slots are ever
        // called from this event (+0x8 and +0x4), so only those are declared.
        class SessionObject
        {
        public:
            virtual void vfunc_0();
            virtual void vfunc_1();
            virtual void vfunc_2();
        };

        // The party object (a pml::PokeParty). Only its destructor and operator
        // delete are reached from this module; vfunc_5 defines it.
        class PokePartyObject;

        class LiveEvent
        {
        public:
            virtual ~LiveEvent();                 // +0x00 complete, +0x04 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);               // +0x08
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);               // +0x0c
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit); // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);               // +0x14

        private:
            u8 m_unk4[0x20];              // 0x4
            void* m_pHeap24;              // 0x24
            SessionObject* m_pSession28;  // 0x28
            u8 m_unk2c[0x28];             // 0x2c
            SessionObject* m_pField54;    // 0x54
            SessionObject* m_pField58;    // 0x58
            SessionObject* m_pField5c;    // 0x5c
            SessionObject* m_pField60;    // 0x60
            u8 m_unk64[0x2014];           // 0x64
            PokePartyObject** m_ppParty2078; // 0x2078
            PokePartyObject** m_ppParty207c; // 0x207c
            u8 m_unk2080[0xa4];           // 0x2080
            void* m_pBlock2124;           // 0x2124
        };

        typedef char __size_check_LiveEvent[(sizeof(LiveEvent) == 0x2128) ? 1 : -1];
    }
}

#endif // MOMIJIS_NETEVENT_LIVE_LIVEEVENT_H
