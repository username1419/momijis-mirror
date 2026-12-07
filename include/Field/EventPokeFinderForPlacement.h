#ifndef MOMIJIS_FIELD_EVENTPOKEFINDERFORPLACEMENT_H
#define MOMIJIS_FIELD_EVENTPOKEFINDERFORPLACEMENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::Event::EventPokeFinderForPlacement (typeinfo 0x626930, vtable 0x0064a124) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventPokeFinderForPlacement 0x003a41a0  complete destructor: stores its vptr then tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventPokeFinderForPlacement 0x003a4184  deleting destructor: stores its vptr then operator delete
//   +0x08     IsReady      0x003a3900  returns 1 (ready)
//   +0x0c     Start      0x003a390c  copies the placement id and the poke-finder target at +0x78
//   +0x10     Update      0x003a3958  poke-finder placement state machine: places the target and waits for the photo
//   +0x14     Finish      0x003a3908  no-op
namespace Field
{
    namespace Event
    {
        class EventPokeFinderForPlacement
        {
        public:
            virtual ~EventPokeFinderForPlacement();
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);
            virtual void Update(GameSys::AppInit_Unkown* pAppInit);
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
        };
    }
}

#endif // MOMIJIS_FIELD_EVENTPOKEFINDERFORPLACEMENT_H
