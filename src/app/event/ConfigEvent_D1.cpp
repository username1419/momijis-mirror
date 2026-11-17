// app::event::ConfigEvent complete-object destructor: chain to GameSys::GameEvent::~GameEvent
// (vtable slot 0 thunk of the base, 0x0040705c).
extern "C"
{
__asm void _ZN3app5event11ConfigEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
