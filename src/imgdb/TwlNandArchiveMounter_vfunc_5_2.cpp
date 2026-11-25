// imgdb::TwlNandArchiveMounter archive size, base view: object = this-4,
// then the same FUN_001686d8 query as vfunc_5.
//
// Retail span 0x004cf64c..0x004cf6a0 (84 bytes).
#include <imgdb/TwlNandArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb21TwlNandArchiveMounter14GetTotalSize_2Ev()
{
    IMPORT func_001686d8
    push     {lr}
    sub      sp, sp, #20
    mov      r1, #0
    mov      r2, r1
    stm      sp, {r1, r2}
    ldr      r1, [r0, #-4]!
    ldr      r1, [r1, #16]
    blx      r1
    cmp      r0, #0
    beq      l_004cf694
    mov      r1, sp
    add      r0, sp, #8
    bl       func_001686d8
    ands     r0, r0, #-2147483648
    bpl      l_004cf694
    mov      r0, #0
    mov      r1, r0
    strd     r0, [sp]
l_004cf694
    ldrd     r0, [sp]
    add      sp, sp, #20
    pop      {pc}
}
}
