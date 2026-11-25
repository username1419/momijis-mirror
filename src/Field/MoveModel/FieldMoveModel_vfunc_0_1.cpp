// Field::MoveModel::FieldMoveModel::vfunc_0_1 @ 0x004d0c00 (56-byte retail span,
// 0x004d0c00..0x004d0c38; the primary vptr word ends the span).
// Secondary vtable (0x0064a238) slot 0x00, the destroying form for the +0x8
// scenegraph instance subobject: it subtracts the subobject offset from `this`,
// writes the primary vptr and the secondary vptr (primary table + 0x9c) into the
// primary object, runs the class's vfunc_17 and vfunc_18 on it and tail-branches
// into scenegraph::instance::InstanceNode's complete destructor.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel9vfunc_0_1Ev
//
// Embedded asm: retail stores two fixed vptr literals (0x0064a1a0 and its +0x9c
// copy) into a `this` that is 8 bytes below the primary object. C++ can neither
// name that literal through a constructor/destructor without a `_ZTV` reference
// (no scatter region) nor tail-branch into the InstanceNode destructor after the
// body, which is why this stays the adjustor-thunk shape.
#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
// C++ shape: the destructor of the +0x8 instance subobject seen from the primary
// object, i.e. `((FieldMoveModel*)((u8*)this - 8))->~FieldMoveModel()` with the
// InstanceNode destructor as the last step.
__asm void _ZN5Field9MoveModel14FieldMoveModel9vfunc_0_1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    IMPORT _ZN5Field9MoveModel14FieldMoveModel5ResetEv
    IMPORT _ZN5Field9MoveModel14FieldMoveModel16ReleaseResourcesEv
    ldr r1, [pc, #44]
    sub r0, r0, #8
    push {r4, lr}
    add r2, r1, #156
    str r1, [r0]
    mov r4, r0
    str r2, [r0, #8]
    bl _ZN5Field9MoveModel14FieldMoveModel5ResetEv
    mov r0, r4
    bl _ZN5Field9MoveModel14FieldMoveModel16ReleaseResourcesEv
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    DCD 0x0064a1a0
}
}
