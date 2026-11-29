// Field::MoveModel::FieldSubobject primary vtable slot 0x28: forwards to the
// CharaModel slot 6 (0x18) and normalises the result to a bool.
// C++ equivalent: bool Field::MoveModel::FieldSubobject::IsVisible(void* pArg)

#include <Field/MoveModel/FieldSubobject.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldSubobject9IsVisibleEv()
{
    push {r4, lr}
    ldr r0, [r0, #160]
    cmp r0, #0
    ldrne r1, [r0, #4]
    cmpne r1, #0
    moveq r0, #0
    beq L_004bb3cc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    cmp r0, #0
    movne r0, #1
L_004bb3cc
    pop {r4, pc}
}
}
