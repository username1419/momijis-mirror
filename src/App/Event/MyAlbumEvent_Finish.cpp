// App::Event::MyAlbumEvent vtable slot 5: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002d9da4..0x002d9da8 (4 bytes).
#include <App/Event/MyAlbumEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::MyAlbumEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
}
