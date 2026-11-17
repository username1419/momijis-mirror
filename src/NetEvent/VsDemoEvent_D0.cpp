// NetEvent::VsDemoEvent vtable slot +0x4: deleting destructor
//
// Retail span 0x00433fec (28 bytes).

extern "C"
{
__asm void _ZN8NetEvent11VsDemoEventD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #16]
    push {r4, lr}
    str r1, [r0]
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    dcd 0x0064c79c
}
}
