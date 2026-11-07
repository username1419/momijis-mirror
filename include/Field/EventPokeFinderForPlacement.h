#ifndef MOMIJIS_FIELD_EVENTPOKEFINDERFORPLACEMENT_H
#define MOMIJIS_FIELD_EVENTPOKEFINDERFORPLACEMENT_H

#include <nn/types.h>

// Field::Event::EventPokeFinderForPlacement (typeinfo 0x626930, vtable 0x0064a124) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventPokeFinderForPlacement 0x003a41a0  complete destructor: stores its vptr then tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventPokeFinderForPlacement 0x003a4184  deleting destructor: stores its vptr then operator delete
//   +0x08     vfunc_2      0x003a3900  returns 1 (ready)
//   +0x0c     vfunc_3      0x003a390c  copies the placement id and the poke-finder target at +0x78
//   +0x10     vfunc_4      0x003a3958  poke-finder placement state machine: places the target and waits for the photo
//   +0x14     vfunc_5      0x003a3908  no-op
namespace Field
{
    namespace Event
    {
        class EventPokeFinderForPlacement
        {
        public:
            virtual ~EventPokeFinderForPlacement();
            virtual bool vfunc_2();
            virtual void vfunc_3();
            virtual void vfunc_4();
            virtual void vfunc_5();
        };
    }
}

#endif // MOMIJIS_FIELD_EVENTPOKEFINDERFORPLACEMENT_H
