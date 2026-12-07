#ifndef MOMIJIS_NETEVENT_TRADEDEMO_TRADEDEMOEVENT_H
#define MOMIJIS_NETEVENT_TRADEDEMO_TRADEDEMOEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::TradeDemo::TradeDemoEvent (typeinfo 0x00627a4c, vtable 0x0064ce50).
//
// Single base: GameSys::GameEvent (no secondary vtable).
//   +0x00 ~TradeDemoEvent complete  0x0043e0a8  GameSys::GameEvent::D1
//   +0x04 ~TradeDemoEvent deleting  0x0043e098
//   +0x08 IsReady                   0x0043dd3c  true
//   +0x0c Start                   0x0043dd48  start one of the two helpers
//   +0x10 Update                   0x0043dd8c  state machine
//   +0x14 Finish                   0x0043dd44  empty
//   +0x18 VFunc6 (inherited)       0x00407024  GameSys::GameEvent, true
namespace NetEvent
{
    namespace TradeDemo
    {
        class TradeDemoEvent
        {
        public:
            virtual ~TradeDemoEvent();             // +0x00 complete, +0x04 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                // +0x08
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);                // +0x0c
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);      // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                // +0x14
            virtual bool VFunc6();                // +0x18 (GameSys::GameEvent)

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
