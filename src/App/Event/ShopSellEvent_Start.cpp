// App::Event::ShopSellEvent vtable slot 3: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002db424..0x002db428 (4 bytes).
#include <App/Event/ShopSellEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::ShopSellEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
}
