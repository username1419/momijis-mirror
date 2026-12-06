// NetEvent::MiracleTrade::MiracleTradeEvent::Finish @ 0x00434414 (108-byte
// retail span, 0x00434414..0x00434480).
// Finishing the miracle trade releases the trade session at +0x30 through its
// second slot, frees the child heap, and closes the two sub-objects at +0x38 and
// +0x3c through their third slot. Every field is cleared as it is released, so a
// second call is harmless.
//
// Image symbol: _ZN8NetEvent12MiracleTrade17MiracleTradeEvent7FinishEv
//
// Lane: cpp. The test/clear/close sequence of each field is the straight-line
// source shape retail was compiled from.

#include <NetEvent/MiracleTrade/MiracleTradeEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

// Frees one of the event's child heaps; identity apart from that is unknown.
extern "C" void func_003608b8(void* pHeap);

void NetEvent::MiracleTrade::MiracleTradeEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
    if (m_pSession30 != NULL)
    {
        m_pSession30->vfunc_1();
        m_pSession30 = NULL;
    }

    func_003608b8(m_pHeap24);

    // Retail closes the +0x3c sub-object before the +0x38 one.
    if (m_pSubObject3c != NULL)
    {
        m_pSubObject3c->vfunc_2();
        m_pSubObject3c = NULL;
    }

    if (m_pSubObject38 != NULL)
    {
        m_pSubObject38->vfunc_2();
        m_pSubObject38 = NULL;
    }
}
