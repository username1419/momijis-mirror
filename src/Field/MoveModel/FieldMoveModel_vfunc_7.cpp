// Field::MoveModel::FieldMoveModel::vfunc_7 @ 0x003a9c6c (retail span
// 0x003a9c6c..0x003a9cb4, 72 bytes).
// Primary vtable slot 0x1c, applies one transform to the created model at +0xf8: scale from
// argument +0x0c, rotation quaternion from +0x18, then a tail branch to the position setter
// with the argument itself. Does nothing while the model or its base pointer is null.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel12SetTransformEPv
//
// Embedded asm: the three setters are still image stubs (func_0042b140, func_0042a1d4,
// func_00429c50) reached through one `ldrne`/`cmpne` guard, the last of them as a tail
// branch.

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
// C++ shape: if the base model exists, set scale from pMtx+0x0c, set the rotation
// quaternion from pMtx+0x18, then set position from pMtx itself.
__asm void _ZN5Field9MoveModel14FieldMoveModel12SetTransformEPv()
{
    IMPORT func_00429c50
    IMPORT func_0042a1d4
    IMPORT func_0042b140
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #248]
    mov r5, r1
    cmp r0, #0
    ldrne r1, [r0, #4]
    cmpne r1, #0
    beq L_003a9cb0
    add r1, r5, #12
    bl func_0042b140
    ldr r0, [r4, #248]
    add r1, r5, #24
    bl func_0042a1d4
    ldr r0, [r4, #248]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b func_00429c50
L_003a9cb0
    pop {r4, r5, r6, pc}
}
}
