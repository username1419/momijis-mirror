// Field::MoveModel::FieldSubobject primary vtable slot 0x4: deleting destructor;
// runs the TransformNode destructor and deletes through the +4 subobject vtable.
// C++ equivalent: Field::MoveModel::FieldSubobject::~FieldSubobject() { delete this; }

#include <Field/MoveModel/FieldSubobject.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldSubobjectD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
