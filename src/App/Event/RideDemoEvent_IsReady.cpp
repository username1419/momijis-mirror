// App::Event::RideDemoEvent vtable slot 2: returns true.
//
// Retail span 0x002db318..0x002db320 (8 bytes).
#include <App/Event/RideDemoEvent.h>

bool App::Event::RideDemoEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
