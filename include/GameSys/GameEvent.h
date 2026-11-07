#ifndef MOMIJIS_GAMESYS_GAMEEVENT_H
#define MOMIJIS_GAMESYS_GAMEEVENT_H

#include <nn/types.h>

// GameSys::GameEvent (typeinfo 0x0062735c, vtable 0x0064bbd4, a root class).
// The base class of every script/field/app event object (App::Event::*,
// Field::Event*, NetEvent::*, app::event::*, Main::StartEvent, ...). Only the
// destructor pair and the "is finished" slot are implemented; slots 2..5 are
// pure virtual, so subclasses must supply them.
//   +0x00 ~GameEvent complete 0x0040705c  empty
//   +0x04 ~GameEvent deleting 0x00407054  operator delete only
//   +0x08 pure virtual        0x00103e62  __cxa_pure_virtual
//   +0x0c pure virtual        0x00103e62
//   +0x10 pure virtual        0x00103e62
//   +0x14 pure virtual        0x00103e62
//   +0x18 vfunc_6             0x00407024  returns 1 (shared by every subclass)
namespace GameSys
{
    class GameEvent
    {
    public:
        virtual ~GameEvent();     // +0x00 complete, +0x04 deleting
        virtual void vfunc_2() = 0;  // +0x08
        virtual void vfunc_3() = 0;  // +0x0c
        virtual void vfunc_4() = 0;  // +0x10
        virtual void vfunc_5() = 0;  // +0x14
        virtual bool vfunc_6();   // +0x18
    };
}

#endif // MOMIJIS_GAMESYS_GAMEEVENT_H
