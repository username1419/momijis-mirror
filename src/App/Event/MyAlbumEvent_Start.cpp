// App::Event::MyAlbumEvent vtable slot 3: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002d9da8..0x002d9dac (4 bytes).
#include <App/Event/MyAlbumEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::MyAlbumEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
}
