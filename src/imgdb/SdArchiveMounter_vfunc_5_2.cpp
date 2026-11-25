// imgdb::SdArchiveMounter archive handle, base view: object = this-4; asks
// is-mounted (slot 4) and FUN_00168afc for the handle, 0 when unmounted.
//
// Retail span 0x004cf538..0x004cf598 (96 bytes).
#include <imgdb/SdArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb16SdArchiveMounter14GetTotalSize_2Ev()
{
    IMPORT func_00168afc
    push     {lr}
    sub      sp, sp, #20
    mov      r1, #0
    mov      r2, r1
    stm      sp, {r1, r2}
    ldr      r1, [r0, #-4]!
    ldr      r1, [r1, #16]
    blx      r1
    cmp      r0, #0
    beq      l_004cf58c
    mov      r0, #0
    mov      r1, r0
    strd     r0, [sp, #8]
    mov      r1, sp
    add      r0, sp, #8
    bl       func_00168afc
    ands     r0, r0, #-2147483648
    bpl      l_004cf58c
    mov      r0, #0
    mov      r1, r0
    strd     r0, [sp]
l_004cf58c
    ldrd     r0, [sp]
    add      sp, sp, #20
    pop      {pc}
}
}
