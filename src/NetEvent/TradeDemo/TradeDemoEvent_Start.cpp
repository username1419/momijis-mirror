// NetEvent::TradeDemo::TradeDemoEvent::Start @ 0x0043dd48 (68-byte retail
// span, 0x0043dd48..0x0043dd8c).
// Starts one of the two trade-demo helpers the event was constructed with: the
// +0x24 helper when present, otherwise the +0x28 one. The helper's return value
// becomes the event's frame timer and selects state 0 or 1 for vfunc_4.
//
// Image symbol: _ZN8NetEvent9TradeDemo14TradeDemoEvent7StartEv
//
// Lane: cpp. The nested `else if` is armcc's shape here: both arms store the
// new slot before the shared state store.

#include <NetEvent/TradeDemo/TradeDemoEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

// Identity unknown: starts the trade-demo helper and returns the timer handle.
extern "C" void* func_00403d48(void* pHelper);

// Identity unknown: starts the alternate helper and returns the timer handle.
extern "C" void* func_004049c4(void* pHelper);

void NetEvent::TradeDemo::TradeDemoEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
    if (m_pHelper24 != NULL)
    {
        m_pTimer1c = func_00403d48(m_pHelper24);
        m_dwState8 = 0;
    }
    else if (m_pHelper28 != NULL)
    {
        m_pTimer20 = func_004049c4(m_pHelper28);
        m_dwState8 = 1;
    }
}
