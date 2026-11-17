// Non-virtual thunk to the complete destructor of
// Field::MoveModel::FieldMoveModelPlayer for the scenegraph subobject at +0x8
// (slot 0x00 of the secondary vtable 0x0064a584, offset-to-top -8).
//
// C++ equivalent: Field::MoveModel::FieldMoveModelPlayer::~FieldMoveModelPlayer();
// (thunk: this = subobject+0x8, so the primary vptr is written at this-8)
//
// Retail span 0x004d0ca4..0x004d0cd0 (44 bytes, the last 4 the vptr literal).

#include <Field/MoveModel/FieldMoveModelPlayer.h>

extern "C"
{
__asm void _ZThn8_N5Field9MoveModel20FieldMoveModelPlayerD1Ev()
{
    IMPORT _ZN5Field9MoveModel14FieldMoveModelD1Ev
    ldr r1, [pc, #32]
    push {r4, lr}
    add r2, r1, #0x9c
    str r1, [r0, #-8]
    str r2, [r0], #0x4a0
    mov r0, r0
    sub r0, r0, #0x400
    pop {r4, lr}
    sub r0, r0, #0xa8
    b _ZN5Field9MoveModel14FieldMoveModelD1Ev
    DCD 0x0064a4f0
}
}
