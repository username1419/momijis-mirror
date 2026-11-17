// imgdb::FileReader deleting destructor (vtable slot 0x4): the same body as
// the complete-object destructor, then operator delete(this).
//
// Retail span 0x003be980..0x003be9d8 (88 bytes).
#include <imgdb/FileReader.h>

extern "C"
{
__asm void _ZN5imgdb10FileReaderD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #76]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r1, [r0, #20]
    cmp r1, #0
    beq l_003be9bc
    ldr r0, [r4, #8]
    cmp r0, #0
    bne l_003be9bc
    ldr r0, [r4, #4]
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
l_003be9bc
    mov r0, #0
    str r0, [r4, #20]
    str r0, [r4, #24]
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064abd4
}
}
