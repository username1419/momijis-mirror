// NetEvent::EggHatching::EggHatchingEvent vtable slot +0x0: complete destructor
//
// Retail span 0x00433b90 (24 bytes).

extern "C"
{
__asm void _ZN8NetEvent11EggHatching16EggHatchingEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    add r0, r0, #24
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #24
    b _ZN7GameSys9GameEventD1Ev
}
}
