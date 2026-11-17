#ifndef MOMIJIS_APP_EVENT_SHOPSELLEVENT_H
#define MOMIJIS_APP_EVENT_SHOPSELLEVENT_H

#include <nn/types.h>

// App::Event::ShopSellEvent (typeinfo 0x00624b58, vtable 0x00645cf8).
//
// Base class is GameSys::GameEvent (typeinfo 0x0062735c, vtable
// 0x0064bbd4): 7 slots - complete/deleting destructor, four pure
// virtuals and one that returns 1.  An event class overrides slots
// 0..5 and inherits slot 6 (0x00407024).
namespace App
{
    namespace Event
    {
        class ShopSellEvent
        {
        public:
            // The message block the shop window is built from; vfunc_4 zeroes it
            // and stamps the kind byte. Layout from retail's stores only.
            struct MessageBlock
            {
                u8 bKind;        // 0x0 set to 4
                u8 m_unk01[0x49];
                u16 wUnk4a;      // 0x4a
                u8 m_unk4c[0x3c];
            };

            virtual ~ShopSellEvent();// +0x0 complete, +0x4 deleting
            virtual bool vfunc_2();                      // +0x8
            virtual void vfunc_3();                      // +0xc
            virtual bool vfunc_4(void* pManager);        // +0x10 Update
            virtual void vfunc_5();                      // +0x14

        private:
            // vptr at +0x0
            u8 m_unk4[0x4];             // 0x4..0x7
            s32 m_nState;               // 0x8 state machine step
            u8 m_unkc[0xc];             // 0xc..0x17
            MessageBlock m_message;     // 0x18..0x9f
        };
    }
}

#endif // MOMIJIS_APP_EVENT_SHOPSELLEVENT_H
