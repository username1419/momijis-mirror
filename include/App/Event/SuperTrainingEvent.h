#ifndef MOMIJIS_APP_EVENT_SUPERTRAININGEVENT_H
#define MOMIJIS_APP_EVENT_SUPERTRAININGEVENT_H

// App::Event::SuperTrainingEvent (typeinfo 0x00624be4, vtable 0x00645e84).
//
// Base class is GameSys::GameEvent (vtable 0x0064bbd4, 7 slots).  This
// class overrides slots 0..5 and inherits slot 6 (0x00407024).  Slot 3
// loads SuperTraining.cro plus the RaderChart/StatusUpper modules, slot 4
// polls the created process.
namespace App
{
    namespace Event
    {
        class SuperTrainingEvent
        {
        public:
            virtual ~SuperTrainingEvent();// +0x0 complete, +0x4 deleting
            virtual bool vfunc_2();                      // +0x8
            virtual void vfunc_3(void* pGameManager);    // +0xc
            virtual bool vfunc_4(void* pArg);            // +0x10
            virtual void vfunc_5();                      // +0x14
        };
    }
}

#endif // MOMIJIS_APP_EVENT_SUPERTRAININGEVENT_H
