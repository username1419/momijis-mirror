#ifndef MOMIJIS_NETEVENT_MIRACLETRADE_MIRACLETRADEEVENT_H
#define MOMIJIS_NETEVENT_MIRACLETRADE_MIRACLETRADEEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// NetEvent::MiracleTrade::MiracleTradeEvent, base chain GameSys::GameEvent <-
// NetEvent::NetEventBase <- this event plus the second base at +0x20 whose
// non-virtual thunk is 0x004cdd38.
// Only the slots whose bodies live in this batch are declared, and they are
// spelled as plain members: the class has no other source user, so the vtables
// stay in the raw data tail.
namespace NetEvent
{
    namespace MiracleTrade
    {
        // A heap sub-object released by vfunc_5; only the two closing slots are
        // ever called from this module.
        class TradeSubObject
        {
        public:
            virtual void vfunc_0(); // +0x0
            virtual void vfunc_1(); // +0x4
            virtual void vfunc_2(); // +0x8
        };

        class MiracleTradeEvent
        {
        public:
            void Finish(GameSys::AppInit_Unkown* pAppInit);  // vtable +0x14, releases the trade sub-objects

        public:
            bool IsReady(GameSys::AppInit_Unkown* pAppInit); // vtable +0x08, always true

        private:
            u8 m_unk00[0x24];                // 0x00
            void* m_pHeap24;                 // 0x24, child heap
            u8 m_unk28[0x08];                // 0x28
            TradeSubObject* m_pSession30;    // 0x30
            u8 m_unk34[0x04];                // 0x34
            TradeSubObject* m_pSubObject38;  // 0x38
            TradeSubObject* m_pSubObject3c;  // 0x3c
        };
    }
}

#endif // MOMIJIS_NETEVENT_MIRACLETRADE_MIRACLETRADEEVENT_H
