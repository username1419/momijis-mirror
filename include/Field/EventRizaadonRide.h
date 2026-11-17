#ifndef MOMIJIS_FIELD_EVENTRIZAADONRIDE_H
#define MOMIJIS_FIELD_EVENTRIZAADONRIDE_H

#include <nn/types.h>

// Field::EventRizaadonRide (typeinfo 0x626868, vtable 0x00649f68) : GameSys::GameEvent, App::Event::TownMapEventListener (two vtables).
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventRizaadonRide 0x0039c9a8  complete destructor: tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventRizaadonRide 0x0039c998  deleting destructor: operator delete
//   +0x08     vfunc_2      0x0039c610  returns 1 (ready)
//   +0x0c     vfunc_3      0x0039c61c  caches the heap and the encount work pointer for the ride
//   +0x10     vfunc_4      0x0039c650  ride state machine: spawns the field effect event, plays the ride animation, waits and stops it
//   +0x14     vfunc_5      0x0039c618  no-op
//   +0x1c     vfunc_7      0x0039c608  stores the argument at +0x20
//   vt2+0x00  vfunc_0_1    0x004ccd18  App::Event::TownMapEventListener slot 0: stores the listener argument at +0x8
namespace Field
{
    class EventRizaadonRide
    {
    public:
        virtual ~EventRizaadonRide();
        virtual bool vfunc_2();
        virtual void vfunc_3(void* pManager);
        virtual void vfunc_4();
        virtual void vfunc_5();
        virtual void vfunc_7();
        virtual void vfunc_0_1();
    };
}

#endif // MOMIJIS_FIELD_EVENTRIZAADONRIDE_H
