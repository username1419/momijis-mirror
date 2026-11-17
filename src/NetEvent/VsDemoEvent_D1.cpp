// NetEvent::VsDemoEvent vtable slot +0x0: complete destructor
//
// Retail span 0x00434008 (16 bytes).

extern "C"
{
__asm void _ZN8NetEvent11VsDemoEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr r1, [pc, #4]
    str r1, [r0]
    b _ZN7GameSys9GameEventD1Ev
    dcd 0x0064c79c
}
}
