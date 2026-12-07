#ifndef MOMIJIS_NETEVENT_EVOLUTION_EVOLUTIONEVENT_H
#define MOMIJIS_NETEVENT_EVOLUTION_EVOLUTIONEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::Evolution::EvolutionEvent (typeinfo 0x00627a20, vtable 0x0064cdf8).
//
// Bases: GameSys::GameEvent @0x00 and
// NetAppLib::Util::NetAppClearSettingUtility @0x18 (destructor only, secondary
// vtable 0x0064ce20).
//   +0x00 ~EvolutionEvent complete  0x0043da70
//   +0x04 ~EvolutionEvent deleting  0x0043da54
//   +0x08 IsReady                   0x0043d614  true
//   +0x0c Start                   0x0043d664  build the evolution request
//   +0x10 Update                   0x0043d744  state machine
//   +0x14 Finish                   0x0043d61c  release
//   +0x18 VFunc6 (inherited)       0x00407024  GameSys::GameEvent, true
namespace pml
{
    class PokeParty;
}

namespace NetEvent
{
    namespace Evolution
    {
        class EvolutionEvent
        {
        public:
            virtual ~EvolutionEvent();             // +0x00 complete, +0x04 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                // +0x08
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);                // +0x0c
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);      // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                // +0x14
            virtual bool VFunc6();                // +0x18 (GameSys::GameEvent)

            u8 m_unk04[0x14];                      // +0x04
            u8 m_field18;                          // +0x18 base of the NetAppClearSettingUtility sub-object
            u8 m_unk19[0x177];                     // +0x19
            pml::PokeParty* m_pPokeParty190;       // +0x190 owned party, freed by vfunc_5
            u8 m_unk194[0x10];                     // +0x194
            u8 m_bBgmPushed1a4;                    // +0x1a4 vfunc_5 pops the BGM only when set
        };
    }
}

#endif // MOMIJIS_NETEVENT_EVOLUTION_EVOLUTIONEVENT_H
