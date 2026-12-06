// App::Event::ShopBuyEvent vtable slot 3: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002da2c8..0x002da2cc (4 bytes).
#include <App/Event/ShopBuyEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::ShopBuyEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
}
