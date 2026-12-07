// App::Event::ShopSellEvent vtable slot 2: returns true.
//
// Retail span 0x002db418..0x002db420 (8 bytes).
#include <App/Event/ShopSellEvent.h>

bool App::Event::ShopSellEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
