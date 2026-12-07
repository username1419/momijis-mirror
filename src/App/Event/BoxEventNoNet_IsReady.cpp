// App::Event::BoxEventNoNet vtable slot 2: always reports the event as finished.
//
// Retail span 0x002daa34..0x002daa3c (8 bytes).
#include <App/Event/BoxEventNoNet.h>

bool App::Event::BoxEventNoNet::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
