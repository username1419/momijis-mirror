#ifndef MOMIJIS_NETEVENT_TRADEDEMO_TRADEDEMOEVENT_H
#define MOMIJIS_NETEVENT_TRADEDEMO_TRADEDEMOEVENT_H

#include <nn/types.h>

// NetEvent::TradeDemo::TradeDemoEvent (typeinfo 0x00627a4c, vtable 0x0064ce50).
//
// Single base: GameSys::GameEvent (no secondary vtable).
//   +0x00 ~TradeDemoEvent complete  0x0043e0a8  GameSys::GameEvent::D1
//   +0x04 ~TradeDemoEvent deleting  0x0043e098
//   +0x08 vfunc_2                   0x0043dd3c  true
//   +0x0c vfunc_3                   0x0043dd48  start one of the two helpers
//   +0x10 vfunc_4                   0x0043dd8c  state machine
//   +0x14 vfunc_5                   0x0043dd44  empty
//   +0x18 vfunc_6 (inherited)       0x00407024  GameSys::GameEvent, true
namespace NetEvent
{
    namespace TradeDemo
    {
        class TradeDemoEvent
        {
        public:
            virtual ~TradeDemoEvent();             // +0x00 complete, +0x04 deleting
            virtual bool vfunc_2();                // +0x08
            virtual void vfunc_3();                // +0x0c
            virtual bool vfunc_4(void* pArg);      // +0x10
            virtual void vfunc_5();                // +0x14
            virtual bool vfunc_6();                // +0x18 (GameSys::GameEvent)

        private:
            u8 m_unk04[0x04];    // 0x04
            u32 m_dwState8;      // 0x08
            u8 m_unk0c[0x10];    // 0x0c
            void* m_pTimer1c;    // 0x1c
            void* m_pTimer20;    // 0x20
            void* m_pHelper24;   // 0x24
            void* m_pHelper28;   // 0x28
        };
    }
}

#endif // MOMIJIS_NETEVENT_TRADEDEMO_TRADEDEMOEVENT_H
