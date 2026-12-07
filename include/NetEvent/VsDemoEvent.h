#ifndef MOMIJIS_NETEVENT_VSDEMOEVENT_H
#define MOMIJIS_NETEVENT_VSDEMOEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


// NetEvent::VsDemoEvent (vtable 0x0064c794, vptr 0x0064c79c).
//
// Single base: GameSys::GameEvent (not named as a base here: its IsReady..5 are
// declared `void` while every subclass returns a value from them, so naming it
// would reject the ports; GameEvent contributes only the vptr at +0x00).
// The demo-playback event: it starts the field-side demo player at +0x18 and
// polls it, driven by the state word at +0x08.
//   +0x00 ~VsDemoEvent complete  0x00434008  store vptr, GameSys::GameEvent::D1
//   +0x04 ~VsDemoEvent deleting  0x00433ff8
//   +0x08 IsReady                0x00433f88  true (the event is always active)
//   +0x0c Start                0x00433f94  empty
//   +0x10 Update                0x00433f98  start the demo player, then poll it
//   +0x14 Finish                0x00433f90  empty
//   +0x18 vfunc_6 (inherited)    0x00407024  GameSys::GameEvent, true
namespace NetEvent
{
    class VsDemoEvent
    {
    public:
        virtual ~VsDemoEvent();  // +0x00 complete, +0x04 deleting
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);  // +0x08 true
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);  // +0x0c empty
        virtual bool Update(GameSys::AppInit_Unkown* pAppInit);  // +0x10 state machine
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);  // +0x14 empty
    };
}

#endif // MOMIJIS_NETEVENT_VSDEMOEVENT_H
