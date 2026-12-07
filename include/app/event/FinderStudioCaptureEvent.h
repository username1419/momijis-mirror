#ifndef MOMIJIS_APP_EVENT_FINDERSTUDIOCAPTUREEVENT_H
#define MOMIJIS_APP_EVENT_FINDERSTUDIOCAPTUREEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


// app::event::FinderStudioCaptureEvent (typeinfo 0x00625110,
// vtable 0x0064726c).
//
// Base class is GameSys::GameEvent: 7 slots.  Slots 0..5 are overridden,
// slot 6 (0x00407024) is inherited.
//
// Layout (retail offsets): +0x18 the running process, +0x1c its request,
// +0x20/+0x21 flags, +0x5c the pml::PokeParty member, +0x86 a 0x28-byte
// copy of the trainer card, +0x27c..+0x27e the state flags.
namespace app
{
    namespace event
    {
        class FinderStudioCaptureEvent
        {
        public:
            virtual ~FinderStudioCaptureEvent();       // +0x0 complete, +0x4 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                    // +0x8  always true
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);          // +0xc  start the capture
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);          // +0x10 state machine
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                    // +0x14 end the BGM
        };
    }
}

#endif // MOMIJIS_APP_EVENT_FINDERSTUDIOCAPTUREEVENT_H
