#ifndef MOMIJIS_APP_EVENT_WAZAOMOIDASIEVENT_H
#define MOMIJIS_APP_EVENT_WAZAOMOIDASIEVENT_H

// App::Event::WazaOmoidasiEvent (typeinfo 0x00624bd8, vtable 0x00645e60).
//
// Base class is GameSys::GameEvent (vtable 0x0064bbd4): 7 slots - the
// complete/deleting destructor pair, four pure virtuals and one that
// returns 1.  This class overrides slots 0..5 and inherits slot 6
// (0x00407024).  Slot 4 is a small state machine over the +0x8 state
// word; slot 3 and slot 5 are empty.
namespace App
{
    namespace Event
    {
        class WazaOmoidasiEvent
        {
        public:
            virtual ~WazaOmoidasiEvent();// +0x0 complete, +0x4 deleting
            virtual bool vfunc_2();                      // +0x8
            virtual void vfunc_3();                      // +0xc
            virtual bool vfunc_4(void* pArg);            // +0x10
            virtual void vfunc_5();                      // +0x14
        };
    }
}

#endif // MOMIJIS_APP_EVENT_WAZAOMOIDASIEVENT_H
