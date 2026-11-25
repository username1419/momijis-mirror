// Field::MoveModel::FieldMoveCodeTrainerEye::vfunc_2 @ 0x004bb7c4 (retail span
// 0x004bb7c4..0x004bb850, 140 bytes, ends in the float literal pool).
// Primary vtable slot 0x8. Marks the work block as move code 4, reserves the 0x3c-byte work
// block and writes the head/eye tracking defaults into it: the -1 sentinels at +0x04, +0x14
// and +0x18 and the pooled 1.0, 0.0 and 6.5 constants, zero elsewhere.
//
// Image symbol: _ZN5Field9MoveModel23FieldMoveCodeTrainerEye17ResetMoveCodeWorkEPv
//
// Embedded asm: retail interleaves the `vstr` stores with the pool loads and keeps the
// three constants in a literal pool at the end of the span.

#include <Field/MoveModel/FieldMoveCodeTrainerEye.h>

extern "C"
{
// C++ shape: pWork->moveCode = 4; then write the head-tracking defaults (-1 sentinels,
// 1.0, 0.0, 6.5, rest zero) into the 0x3c-byte work block.
__asm void _ZN5Field9MoveModel23FieldMoveCodeTrainerEye17ResetMoveCodeWorkEPv()
{
    IMPORT func_003aea3c
    mov r0, r1
    mov r1, #4
    push {r4, lr}
    str r1, [r0, #4]
    mov r1, #60
    bl func_003aea3c
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #28]
    str r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #52]
    mvn r2, #0
    vldr s0, [pc, #44]
    str r1, [r0, #56]
    vldr s2, [pc, #44]
    str r2, [r0, #4]
    vstr s0, [r0, #8]
    vstr s2, [r0, #12]
    vstr s0, [r0, #16]
    vldr s1, [pc, #20]
    str r2, [r0, #20]
    str r2, [r0, #24]
    vstr s1, [r0, #28]
    vstr s1, [r0, #32]
    pop {r4, pc}
    DCD 0x3f800000
    DCD 0x00000000
    DCD 0x40d00000
}
}
