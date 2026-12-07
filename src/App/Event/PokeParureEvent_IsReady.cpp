// App::Event::PokeParureEvent vtable slot 2: returns true.
//
// Retail span 0x002dcb24..0x002dcb2c (8 bytes).
#include <App/Event/PokeParureEvent.h>

bool App::Event::PokeParureEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
