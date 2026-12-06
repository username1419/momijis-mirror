// App::Event::ShopBuyEvent vtable slot 5: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002da100..0x002da104 (4 bytes).
#include <App/Event/ShopBuyEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::ShopBuyEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
}
