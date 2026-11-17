// Sound::SELevelManager deleting destructor (vtable slot 0x4): the same body
// as the complete-object destructor, then operator delete(this).
//
// Retail span 0x003bbb20..0x003bbb48 (40 bytes).
#include <Sound/SELevelManager.h>

extern "C"
{
__asm void _ZN5Sound14SELevelManagerD0Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    ldr r1, [pc, #28]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #12]
    bl _ZdaPv
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064aba0
}
}
