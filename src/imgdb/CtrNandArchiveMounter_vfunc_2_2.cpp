// imgdb::CtrNandArchiveMounter mount, base view: object = this-4, then the
// same FUN_00168be4 mount as vfunc_2.
//
// Retail span 0x004cedb0..0x004cee00 (80 bytes).
#include <imgdb/CtrNandArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb21CtrNandArchiveMounter9vfunc_2_2Ev()
{
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    IMPORT func_00168be4
    push     {r4, lr}
    sub      r4, r0, #4
    ldrb     r0, [r0, #4]
    cmp      r0, #0
    movne    r0, #0
    bne      l_004cedf8
    ldr      r0, [pc, #44]
    mov      r1, #-268435455
    ldr      r0, [r0, #4]
    bl       func_00168be4
    lsr      r2, r0, #31
    eors     r1, r2, #1
    strb     r1, [r4, #8]
    bne      l_004cedf4
    mov      r1, pc
    cmp      r2, #0
    blne     _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
l_004cedf4
    ldrsb    r0, [r4, #8]
l_004cedf8
    pop      {r4, pc}
    DCD 0x0069ce54
}
}
