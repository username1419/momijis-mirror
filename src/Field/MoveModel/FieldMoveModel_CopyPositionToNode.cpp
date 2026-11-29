// Field::MoveModel::FieldMoveModel primary vtable slot 0x68: writes the current
// position and rotation of the model into the caller buffers (second variant).
// C++ equivalent: void Field::MoveModel::FieldMoveModel::CopyPositionToNode(void* pOut)

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel18CopyPositionToNodeEi()
{
    IMPORT func_0010f9f4
    IMPORT func_004c1acc
    IMPORT func_004c1c8c
    push {r4, r5, r6, lr}
    add r5, r0, r1, lsl #2
    mov r4, r0
    vpush {d8-d9}
    ldr r0, [r5, #904]
    cmp r0, #0
    beq L_003abfd4
    ldr r0, [r4, #248]
    bl func_004c1acc
    vldmia r0, {s16-s18}
    ldr r0, [r4, #248]
    bl func_004c1c8c
    ldr r0, [r5, #904]
    add r0, r0, #48
    vstmia r0, {s16-s18}
    ldr r0, [r5, #904]
    vpop {d8-d9}
    pop {r4, r5, r6, lr}
    b func_0010f9f4
L_003abfd4
    vpop {d8-d9}
    pop {r4, r5, r6, pc}
}
}
