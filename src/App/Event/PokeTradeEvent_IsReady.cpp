// App::Event::PokeTradeEvent vtable slot 2: returns true.
//
// Retail span 0x002dba24..0x002dba2c (8 bytes).
#include <App/Event/PokeTradeEvent.h>

bool App::Event::PokeTradeEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
