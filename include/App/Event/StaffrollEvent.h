#ifndef MOMIJIS_APP_EVENT_STAFFROLLEVENT_H
#define MOMIJIS_APP_EVENT_STAFFROLLEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// App::Event::StaffrollEvent (typeinfo 0x00624b7c, vtable 0x00645d64).
//
// Base class is GameSys::GameEvent (typeinfo 0x0062735c, vtable
// 0x0064bbd4): 7 slots - complete/deleting destructor, four pure
// virtuals and one that returns 1.  An event class overrides slots
// 0..5 and inherits slot 6 (0x00407024).
namespace App
{
    namespace Event
    {
        // The location record the staff roll is placed from. Copied member by
        // member out of the AppInit-1 block; offsets are retail's stores.
        struct StaffrollLocation
        {
            u16 w0;    // 0x0
            u16 w2;    // 0x2
            u32 dw4;   // 0x4
            u32 dw8;   // 0x8
            u32 dwc;   // 0xc
            f32 f10;   // 0x10
            f32 f14;   // 0x14
            f32 f18;   // 0x18
            f32 f1c;   // 0x1c
            u32 dw20;  // 0x20
        };

        class StaffrollEvent
        {
        public:
            virtual ~StaffrollEvent();// +0x0 complete, +0x4 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                      // +0x8
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);        // +0xc Start
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);          // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                      // +0x14

        private:
            // vptr at +0x0
            u8 m_unk4[0x14];                // 0x4..0x17
            StaffrollLocation m_location;   // 0x18..0x3b
        };
    }
}

#endif // MOMIJIS_APP_EVENT_STAFFROLLEVENT_H
