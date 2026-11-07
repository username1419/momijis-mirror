#ifndef MOMIJIS_APP_EVENT_FIELDSTRINPUTEVENT_H
#define MOMIJIS_APP_EVENT_FIELDSTRINPUTEVENT_H

// app::event::FieldStrInputEvent (typeinfo 0x006250ec, vtable 0x00647200).
//
// Base class is GameSys::GameEvent: 7 slots.  Slots 0..5 are overridden,
// slot 6 (0x00407024) is inherited.
//
// Layout (retail offsets):
//   +0x18 state (0 new, 1 waiting for the process, 2/3 transition, 4 finished)
//   +0x1c the process started by slot 4, +0x20 the request/param passed to it
namespace app
{
    namespace event
    {
        class FieldStrInputEvent
        {
        public:
            virtual ~FieldStrInputEvent();            // +0x0 complete, +0x4 deleting
            virtual bool vfunc_2();                   // +0x8  always true
            virtual void vfunc_3();                   // +0xc  empty
            virtual bool vfunc_4(void* pArg);         // +0x10 state machine
            virtual void vfunc_5();                   // +0x14 empty
        };
    }
}

#endif // MOMIJIS_APP_EVENT_FIELDSTRINPUTEVENT_H
