// App::Event::LunaSolDiveEvent vtable slot 2: returns true.
//
// Retail span 0x002dd038..0x002dd040 (8 bytes).
#include <App/Event/LunaSolDiveEvent.h>

bool App::Event::LunaSolDiveEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
