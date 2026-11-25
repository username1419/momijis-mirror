// Field::MoveModel::FieldMoveModel secondary vtable slot 0x4 @ 0x004d0bb4
// (76-byte retail span, 0x004d0bb4..0x004d0c00; the compiled section fills it).
// Adjustor thunk for the scenegraph instance subobject at +0x8: recovers the
// primary object with `sub r4, r0, #8`, stores the two vptr literals of the
// deleting-destructor sequence, runs the two teardown slots and the instance-node
// destructor, then tail-calls operator delete on the primary object.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel9vfunc_1_1Ev
//
// Lane: adjustor thunk. `this` is an offset into the primary object, and the two
// vptr words are literals out of retail's own tables (0x0064a1a0 and +0x9c, both
// in the raw data tail); C++ reaches them as `_ZTV...` references and emits the
// tables itself, which has no scatter region here (reports/a008, asm-dtor rows).
#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel9vfunc_1_1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    IMPORT _ZN5Field9MoveModel14FieldMoveModel5ResetEv
    IMPORT _ZN5Field9MoveModel14FieldMoveModel16ReleaseResourcesEv
    ldr r1, [pc, #64]
    push {r4, lr}
    sub r4, r0, #8
    add r2, r1, #156
    str r1, [r4]
    mov r0, r4
    str r2, [r4, #8]
    bl _ZN5Field9MoveModel14FieldMoveModel5ResetEv
    mov r0, r4
    bl _ZN5Field9MoveModel14FieldMoveModel16ReleaseResourcesEv
    mov r0, r4
    bl _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x0064a1a0
}
}
