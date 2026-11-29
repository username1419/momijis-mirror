#ifndef MOMIJIS_APP_EVENT_CAPTURETUTORIALEVENT_H
#define MOMIJIS_APP_EVENT_CAPTURETUTORIALEVENT_H

// app::event::CaptureTutorialEvent (typeinfo 0x00625104, vtable 0x00647248).
//
// Base class is GameSys::GameEvent: 7 slots.  Slots 0..5 are overridden,
// slot 6 (0x00407024) is inherited.
namespace app
{
    namespace event
    {
        class CaptureTutorialEvent
        {
        public:
            virtual ~CaptureTutorialEvent();           // +0x0 complete, +0x4 deleting
            virtual bool IsReady();                    // +0x8  always true
            virtual void Start();                    // +0xc  sound + flag
            virtual bool Update(void* pArg);          // +0x10 state machine
            virtual void Finish();                    // +0x14 sound
        };
    }
}

#endif // MOMIJIS_APP_EVENT_CAPTURETUTORIALEVENT_H
