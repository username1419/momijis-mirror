// App::Event::MyAlbumEvent vtable slot 2: returns true.
//
// Retail span 0x002d9d9c..0x002d9da4 (8 bytes).
#include <App/Event/MyAlbumEvent.h>

bool App::Event::MyAlbumEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
