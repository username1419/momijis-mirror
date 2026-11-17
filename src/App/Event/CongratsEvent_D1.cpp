// App::Event::CongratsEvent complete-object destructor: tail-calls the
// GameSys::GameEvent destructor (0x0040705c).
#include <App/Event/CongratsEvent.h>

extern "C"
{
__asm void _ZN3App5Event13CongratsEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
