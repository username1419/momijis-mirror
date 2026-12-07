#ifndef MOMIJIS_FIELD_EVENTGAMESTART_H
#define MOMIJIS_FIELD_EVENTGAMESTART_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventGameStart namespace (the intro/"new game"/"continue" events).
//
// Exception: the two GameEvent descendants here (EventFirstBase and
// EventContinueBase; EventFirst adds no base of its own) do not spell
// GameSys::GameEvent as their base. Both add two virtuals past GameEvent's
// (+0x1c, +0x20), so basing them on GameEvent would declare the wrong slot
// layout and, with the +0x20 slot pure in EventFirstBase, make it abstract and
// reject its C++-defined destructor. The class bodies stay as armcc slot tables
// and the hierarchy is recorded here, not in the type system.
//
// Field::EventGameStart::EventFirstBase (typeinfo 0x006267ac, vtable 0x00649d28) :
// GameSys::GameEvent. Shared implementation of the two opening events.
//   +0x00 ~EventFirstBase (complete)  0x00396548  vptr 0x00649d30 -> GameEvent dtor
//   +0x04 ~EventFirstBase (deleting)  0x00396524
//   +0x08 IsReady                     0x00396198  state of the object at param[5]
//   +0x0c Start                     0x003961b4  event work buffer at +0x18
//   +0x10 Update (state machine)     0x003961e4
//   +0x14 Finish (empty)             0x003961b0
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
//   +0x1c OnNextEvent (empty)             0x00396194
//   +0x20 pure virtual                __cxa_pure_virtual (0x00103e62)
//
// Field::EventGameStart::EventFirst (typeinfo 0x006267a0, vtable 0x00649cfc) :
// EventFirstBase. The "new game" opening. Inherits slots 0x8/0xc/0x10/0x14.
//   +0x00 ~EventFirst (complete)       0x00396174
//   +0x04 ~EventFirst (deleting)       0x00396150
//   +0x1c OnNextEvent                      0x003960a8
//   +0x20 __cxa_pure_virtual                      0x003960c4
//
// Field::EventGameStart::EventContinueBase (typeinfo 0x006267b8, vtable 0x00649d54) :
// GameSys::GameEvent. The "continue" opening.
//   +0x00 ~EventContinueBase (complete) 0x003969a8
//   +0x04 ~EventContinueBase (deleting) 0x00396984
//   +0x08 IsReady (returns 1)           0x00396620
//   +0x0c Start                       0x004596f4
//   +0x10 Update (state machine)       0x0039662c
//   +0x14 Finish (empty)               0x00396628
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
//   +0x1c OnNextEvent (empty)               0x00396568
//   +0x20 __cxa_pure_virtual                       0x0039656c
namespace Field
{
namespace EventGameStart
{
    class EventFirstBase
    {
    public:
        virtual ~EventFirstBase();             // +0x0 complete, +0x4 deleting
        virtual bool IsReady(void* pArg);      // +0x8
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);        // +0xc
        virtual bool Update(GameSys::AppInit_Unkown* pAppInit); // +0x10 state machine
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                 // +0x14
        virtual void OnNextEvent();            // +0x1c
        virtual void vfunc_8(void* pArg) = 0;  // +0x20

    private:
        u8 m_unk4[0x14]; // 0x4
        void* m_pWork18; // 0x18
    };

    class EventFirst : public EventFirstBase
    {
    public:
        virtual ~EventFirst();

        void OnNextEvent();
        void __cxa_pure_virtual(void* pArg);

    private:
        u8 m_unk4[0x3c];  // 0x4
        u8 m_sub40[0x28]; // 0x40
        u8 m_unk68[0x4];  // 0x68
    };

    class EventContinueBase
    {
    public:
        virtual ~EventContinueBase();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(void* pArg, int a3);
        virtual bool Update(void* pGameEvent);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
        virtual void OnNextEvent();
        virtual void vfunc_8(void* pArg, int a3);

    private:
        u8 m_unk4[0x3c]; // 0x4
        u8 m_state40;    // 0x40
    };
} // namespace EventGameStart
} // namespace Field

#endif // MOMIJIS_FIELD_EVENTGAMESTART_H
