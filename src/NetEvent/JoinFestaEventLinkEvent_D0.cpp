// NetEvent::JoinFestaEventLinkEvent::~JoinFestaEventLinkEvent (complete) @ 0x00439448
// (retail span 0x00439448..0x00439458, 16 bytes).
// Restores its own vptr and tail-calls the GameSys::GameEvent destructor; the event
// itself owns nothing to release.
//
// Image symbol: _ZN8NetEvent23JoinFestaEventLinkEventD1Ev
//
// Lane: assembly. The body stores the class's fixed vptr literal (0x0064caa4) as an
// immediate; C++ always stores `_ZTV<Class> + 8`, and that table lives in the raw data
// tail (see notes/asm_to_cpp.md, "Vtable-carrying constructors in C++"). It is also the
// non-deleting half of a destructor, which C++ emits together with D0 and D2 from one
// `~JoinFestaEventLinkEvent()` - and here the destructor is the class's first declared
// virtual, i.e. its key function.

extern "C"
{
__asm void _ZN8NetEvent23JoinFestaEventLinkEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr r1, [pc, #4]
    str r1, [r0]
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x0064caa4
}
}
