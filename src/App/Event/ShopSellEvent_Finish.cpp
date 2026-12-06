// App::Event::ShopSellEvent vtable slot 5: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002db420..0x002db424 (4 bytes).
#include <App/Event/ShopSellEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::ShopSellEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
}
