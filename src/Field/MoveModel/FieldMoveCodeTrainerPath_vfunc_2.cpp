// Field::MoveModel::FieldMoveCodeTrainerPath::vfunc_2 @ 0x004bba28 (retail span
// 0x004bba28..0x004bbaa0, 120 bytes, ends in the float literal pool).
// Primary vtable slot 0x8. Marks the work block as move code 8, reserves the 0x50-byte work
// block, clears it and writes the path-following defaults: the -1 sentinels at +0x10 and
// +0x14 and the pooled 1.0, 0.0 and 6.5 constants.
//
// Image symbol: _ZN5Field9MoveModel24FieldMoveCodeTrainerPath17ResetMoveCodeWorkEPNS0_17FieldMoveCodeWorkE
//
// Embedded asm: the block is cleared through __aeabi_memclr4 with the size in r1 before the
// pooled `vstr` stores, an order the C++ initialisation does not keep.

#include <Field/MoveModel/FieldMoveCodeTrainerPath.h>

extern "C"
{
// C++ shape: pWork->moveCode = 8; clear the 0x50-byte work block, then write the
// path-following defaults from the pooled constants.
__asm void _ZN5Field9MoveModel24FieldMoveCodeTrainerPath17ResetMoveCodeWorkEPNS0_17FieldMoveCodeWorkE()
{
    IMPORT __aeabi_memclr4
    IMPORT func_003aea3c
    mov r0, r1
    mov r1, #8
    push {r4, lr}
    str r1, [r0, #4]
    mov r1, #80
    bl func_003aea3c
    mov r4, r0
    mov r1, #80
    bl __aeabi_memclr4
    mov r1, #0
    vldr s1, [pc, #60]
    vldr s2, [pc, #64]
    add r3, r4, #4
    str r1, [r4]
    mvn r2, #0
    vstmia r3, {s1-s2}
    vstr s1, [r4, #12]
    str r2, [r4, #16]
    vldr s0, [pc, #32]
    str r1, [r4, #40]
    str r2, [r4, #20]
    vstr s0, [r4, #44]
    vstr s0, [r4, #48]
    vstr s0, [r4, #52]
    str r1, [r4, #56]
    str r1, [r4, #60]
    pop {r4, pc}
    DCD 0x3f800000
    DCD 0x00000000
    DCD 0x40d00000
}
}
