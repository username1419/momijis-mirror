#ifndef MOMIJIS_NETEVENT_EVOLUTION_EVOLUTIONEVENT_H
#define MOMIJIS_NETEVENT_EVOLUTION_EVOLUTIONEVENT_H

// NetEvent::Evolution::EvolutionEvent (typeinfo 0x00627a20, vtable 0x0064cdf8).
//
// Bases: GameSys::GameEvent @0x00 and
// NetAppLib::Util::NetAppClearSettingUtility @0x18 (destructor only, secondary
// vtable 0x0064ce20).
//   +0x00 ~EvolutionEvent complete  0x0043da70
//   +0x04 ~EvolutionEvent deleting  0x0043da54
//   +0x08 vfunc_2                   0x0043d614  true
//   +0x0c vfunc_3                   0x0043d664  build the evolution request
//   +0x10 vfunc_4                   0x0043d744  state machine
//   +0x14 vfunc_5                   0x0043d61c  release
//   +0x18 vfunc_6 (inherited)       0x00407024  GameSys::GameEvent, true
namespace NetEvent
{
    namespace Evolution
    {
        class EvolutionEvent
        {
        public:
            virtual ~EvolutionEvent();             // +0x00 complete, +0x04 deleting
            virtual bool vfunc_2();                // +0x08
            virtual void vfunc_3();                // +0x0c
            virtual bool vfunc_4(void* pArg);      // +0x10
            virtual void vfunc_5();                // +0x14
            virtual bool vfunc_6();                // +0x18 (GameSys::GameEvent)
        };
    }
}

#endif // MOMIJIS_NETEVENT_EVOLUTION_EVOLUTIONEVENT_H
