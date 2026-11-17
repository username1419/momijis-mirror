// Field::MoveModel::FieldMoveModelPlayer::~FieldMoveModelPlayer (deleting) @
// 0x003b13e4 (retail span 0x003b13e4..0x003b1424, 64 bytes; the last 4 are the
// primary vptr literal).
// The deleting destructor of the player's overworld model (vtable slot 0x4). It
// stamps the primary vptr at +0x0 and the scenegraph subobject's vptr at +0x8, runs
// the FieldMoveModel complete-object destructor on the subobject at +0x8, and then
// dispatches the deleting destructor that base destructor returns through its vtable
// slot 0x10, which is where the object is actually released.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveModelPlayerD0Ev
//
// Lane: assembly. Destructors come in D0/D1/D2 groups and this is only the deleting
// member, so a C++ definition cannot select it. The body also stores two fixed vptr
// literals (0x0064a4f0 and 0x0064a4f0 + 0x9c); C++ always stores `_ZTV<Class> + 8`
// instead, and the adjustor's `mov r0,r0` barrier before the `sub` pair is
// interworking padding armcc does not emit (notes/asm_to_cpp.md).

#include <Field/MoveModel/FieldMoveModelPlayer.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldMoveModelPlayerD0Ev()
{
    IMPORT _ZN5Field9MoveModel14FieldMoveModelD1Ev
    ldr r1, [pc, #52]
    push {r4, lr}
    str r1, [r0], #8
    add r2, r1, #0x9c
    str r2, [r0], #0x4a0
    mov r0, r0
    sub r0, r0, #0x400
    sub r0, r0, #0xa8
    bl _ZN5Field9MoveModel14FieldMoveModelD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
    DCD 0x0064a4f0
}
}
