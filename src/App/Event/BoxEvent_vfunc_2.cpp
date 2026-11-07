// App::Event::BoxEvent vfunc_2: always reports the event as finished.
//
// Retail span 0x002de864..0x002de86c (8 bytes).
#include <App/Event/BoxEvent.h>

bool App::Event::BoxEvent::vfunc_2()
{
    return true;
}
