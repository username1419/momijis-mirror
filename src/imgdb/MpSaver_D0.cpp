// imgdb::MpSaver deleting destructor: same body as D1 followed by
// operator delete.
//
// Retail span 0x003cc6c8..0x003cc724 (92 bytes).
#include <imgdb/MpSaver.h>

extern "C"
{
__asm void _ZN5imgdb7MpSaverD0Ev()
{
    IMPORT func_00301810
    IMPORT func_003c0058
    push     {r4, lr}
    mov      r4, r0
    ldr      r0, [pc, #68]
    str      r0, [r4]
    bl       func_003c0058
    ldr      r0, [r0]
    ldr      r1, [r4, #52]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
    ldr      r0, [pc, #40]
    str      r0, [r4]
    bl       func_003c0058
    ldr      r0, [r0]
    ldr      r1, [r4, #12]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
    mov      r0, r4
    pop      {r4, lr}
    b        func_00301810
    DCD 0x0064ade8
    DCD 0x0064ac80
}
}
