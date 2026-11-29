// Field::MoveModel::FieldMoveModelManager vtable slot 0x20: forwards p to every
// loaded move model (vtable slot +0x6c).
//
// C++ equivalent: void FieldMoveModelManager::ApplyNodeTransform(void* p) { ... aSlots[i]->vfunc_27(p); }
//
// Retail span 0x003b38a8..0x003b38f4 (76 bytes).

#include <Field/MoveModel/FieldMoveModelManager.h>

extern "C"
{
__asm void _ZN5Field9MoveModel21FieldMoveModelManager18ApplyNodeTransformEi()
{
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r6, r1
    mov r4, #0
L_003b38b8
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #12]
    ldr r1, [r0, #192]
    cmp r1, #0
    ldrne r1, [r0, #188]
    cmpne r1, #0
    beq L_003b38e4
    ldr r1, [r0]
    ldr r2, [r1, #108]
    mov r1, r6
    blx r2
L_003b38e4
    add r4, r4, #1
    cmp r4, #35
    bcc L_003b38b8
    pop {r4, r5, r6, pc}
}
}
