// App::Event::BoxEvent IsReady: always reports the event as finished.
//
// Retail span 0x002de864..0x002de86c (8 bytes).
#include <App/Event/BoxEvent.h>

bool App::Event::BoxEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
