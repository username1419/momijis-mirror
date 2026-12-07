// App::Event::CongratsEvent vtable slot 2: returns true.
//
// Retail span 0x002db008..0x002db010 (8 bytes).
#include <App/Event/CongratsEvent.h>

bool App::Event::CongratsEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
