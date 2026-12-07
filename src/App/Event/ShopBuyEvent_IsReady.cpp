// App::Event::ShopBuyEvent vtable slot 2: returns true.
//
// Retail span 0x002da0f8..0x002da100 (8 bytes).
#include <App/Event/ShopBuyEvent.h>

bool App::Event::ShopBuyEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
