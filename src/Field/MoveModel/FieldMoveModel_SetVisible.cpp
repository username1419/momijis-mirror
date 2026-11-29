// Field::MoveModel::FieldMoveModel primary vtable slot 0x14: forwards the call to
// the BaseModel slot 5 (0x14) when a model instance exists.
// C++ equivalent: void Field::MoveModel::FieldMoveModel::SetVisible(void* pArg)

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel10SetVisibleEb()
{
    ldr r0, [r0, #248]
    cmp r0, #0
    ldrne r2, [r0, #4]
    cmpne r2, #0
    beq L_003a9c58
    ldr r2, [r0]
    ldr r2, [r2, #20]
    bx r2
L_003a9c58
    bx lr
}
}
