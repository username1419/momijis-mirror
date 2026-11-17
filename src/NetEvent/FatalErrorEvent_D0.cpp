// NetEvent::FatalError::FatalErrorEvent vtable slot 0x0: nothing to tear down, so it tail-calls
// the GameSys::GameEvent destructor.
// C++ equivalent: NetEvent::FatalError::FatalErrorEvent::~FatalErrorEvent() {}
//
// Retail span 0x0043298c (4 bytes).
extern "C"
{
__asm void _ZN8NetEvent10FatalError15FatalErrorEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
