// Field::MoveModel::FieldSubobject::vfunc_12 @ 0x004bb3d0 (retail span
// 0x004bb3d0..0x004bb42c, 92 bytes).
// Reports where the attached model sits (vtable slot 0x30): the position vector at
// +0x20 of the model's instance node, or 0 while either the model at +0xa0 or its
// node is still missing. Both of those cases first fall through retail's assert.
//
// Image symbol: _ZN5Field9MoveModel14FieldSubobject11GetPositionEv
//
// Lane: assembly. Both null checks fall into armcc's four-zero-argument assert stub
// (`mov r3,#0` / `mov r2,r3` / `mov r1,r3` / `mov r0,r3` and a `mov r0,r0` barrier)
// with no arguments and no return value, a shape no source form reproduces
// (notes/asm_to_cpp.md, "What blocks the rest").

#include <Field/MoveModel/FieldSubobject.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldSubobject11GetPositionEv()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #160]
    cmp r0, #0
    bne L_004bb3f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004bb3f8
    ldr r0, [r4, #160]
    ldr r0, [r0, #4]
    cmp r0, #0
    bne L_004bb41c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004bb41c
    ldr r0, [r4, #160]
    ldr r0, [r0, #4]
    add r0, r0, #32
    pop {r4, pc}
}
}
