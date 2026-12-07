#ifndef MOMIJIS_APP_EVENT_SUPERTRAININGEVENT_H
#define MOMIJIS_APP_EVENT_SUPERTRAININGEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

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
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                      // +0x8
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);    // +0xc
            virtual bool Update(void* pArg);            // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                      // +0x14

        private:
            u8 m_unk04[0x14];   // 0x04..0x17 (GameEvent base)
            u32 m_state18;      // 0x18, cleared by Finish
            u32 m_process1c;    // 0x1c, the process slot 4 polls
        };
    }
}

#endif // MOMIJIS_APP_EVENT_SUPERTRAININGEVENT_H
