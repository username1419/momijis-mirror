// Sound::EnvSEManager deleting destructor (vtable slot 0x4): the same body
// as the complete-object destructor, then operator delete(this).
//
// Retail span 0x003b9b88..0x003b9bcc (68 bytes).
#include <Sound/EnvSEManager.h>

extern "C"
{
__asm void _ZN5Sound12EnvSEManagerD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #52]
    vldr s0, [pc, #52]
    mvn r3, #0
    str r1, [r0]
    mov r1, #0
l_003b9b9c
    add r2, r0, r1, lsl #3
    add r1, r1, #1
    str r3, [r2, #12]
    cmp r1, #2
    vstr s0, [r2, #16]
    bcc l_003b9b9c
    mov r1, #0
    str r1, [r0, #4]
    str r1, [r0, #8]
    b _ZdlPv
    DCD 0x0064ab90
    DCD 0x3f800000
}
}
