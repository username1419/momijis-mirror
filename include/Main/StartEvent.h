#ifndef MOMIJIS_MAIN_STARTEVENT_H
#define MOMIJIS_MAIN_STARTEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


// Main::StartEvent (typeinfo 0x006251a8, vtable 0x006473ac).
//
// Base class is GameSys::GameEvent: 7 slots.  Slots 0..5 are overridden,
// slot 6 (0x00407024) is inherited.
//
// Layout (retail offsets): +0x1e language, +0x1f/+0x20/+0x23 start flags,
// +0x38 the state driven by slot 4, +0x3c the language/config index.
namespace Main
{
    class StartEvent
    {
    public:
        virtual ~StartEvent();                        // +0x0 complete, +0x4 deleting
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                       // +0x8  always true
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);                       // +0xc  stores the language
        virtual bool Update(GameSys::AppInit_Unkown* pAppInit);             // +0x10 boot state machine
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                       // +0x14 empty
    };
}

#endif // MOMIJIS_MAIN_STARTEVENT_H
