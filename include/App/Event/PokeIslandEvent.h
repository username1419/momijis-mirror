#ifndef MOMIJIS_APP_EVENT_POKEISLANDEVENT_H
#define MOMIJIS_APP_EVENT_POKEISLANDEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// App::Event::PokeIslandEvent (typeinfo 0x00624b94, vtable 0x00645dac).
//
// Base class is GameSys::GameEvent (typeinfo 0x0062735c, vtable
// 0x0064bbd4): 7 slots - complete/deleting destructor, four pure
// virtuals and one that returns 1.  An event class overrides slots
// 0..5 and inherits slot 6 (0x00407024).
namespace pml
{
    class PokeParty;
}

namespace App
{
    namespace Event
    {
        class PokeIslandEvent
        {
        public:
            virtual ~PokeIslandEvent();// +0x0 complete, +0x4 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                      // +0x8
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);                      // +0xc Start
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);          // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                      // +0x14

        private:
            // vptr at +0x0
            u8 m_unk4[0x58];                  // 0x4..0x5b
            u32 dwUnk5c;                      // 0x5c set to 1 by Start
            u32 dwUnk60;                      // 0x60 set to 1 by Start
            u8 m_unk64[0x4];                  // 0x64..0x67
            pml::PokeParty* m_pPokeParty;     // 0x68 built by Start
        };
    }
}

#endif // MOMIJIS_APP_EVENT_POKEISLANDEVENT_H
