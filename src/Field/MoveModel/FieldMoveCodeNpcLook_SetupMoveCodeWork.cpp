// Field::MoveModel::FieldMoveCodeNpcLook::SetupMoveCodeWork @ 0x004bb5d0 (retail span
// 0x004bb5d0..0x004bb5fc, 44 bytes).
// Primary vtable slot 0x8. Runs the FieldMoveCodeNpc setup on the move-code work block,
// fetches the 0x38-byte block through func_003aea3c and ORs the flags 0x5 into the word at
// +0x00, storing the same value a second time at +0x2c.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveCodeNpcLook17SetupMoveCodeWorkEPv
//
// Embedded asm: retail stores the ORed word twice from one register, to +0x00 and to +0x2c,
// and the base call keeps its argument in r1 rather than moving it into r0.

#include <Field/MoveModel/FieldMoveCodeNpcLook.h>

extern "C"
{
// C++ shape: FieldMoveCodeNpc::SetupMoveCodeWork(pWork); then set the move-code flags 0x5 in the
// 0x38-byte work block and copy that word to +0x2c.
__asm void _ZN5Field9MoveModel20FieldMoveCodeNpcLook17SetupMoveCodeWorkEPv()
{
    IMPORT _ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv
    IMPORT func_003aea3c
    push {r4, lr}
    mov r4, r1
    bl _ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv
    mov r1, #0x38
    mov r0, r4
    bl func_003aea3c
    ldr r1, [r0]
    orr r1, r1, #5
    str r1, [r0]
    str r1, [r0, #0x2c]
    pop {r4, pc}
}
}
