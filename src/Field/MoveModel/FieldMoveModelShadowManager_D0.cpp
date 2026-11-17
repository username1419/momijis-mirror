// Field::MoveModel::FieldMoveModelShadowManager::~FieldMoveModelShadowManager
// (deleting) @ 0x003b7848 (retail span 0x003b7848..0x003b78b8, 112 bytes; the last 4
// are the vptr literal).
// The deleting destructor of the shadow manager (vtable slot 0x4). It stamps its
// vptr, releases the three shadow objects at +0x0c/+0x10/+0x14 and the extra one at
// +0x18 through their own vtable slot 0x18, clears the four pointers, and hands the
// object to operator delete.
//
// Image symbol: _ZN5Field9MoveModel27FieldMoveModelShadowManagerD0Ev
//
// Lane: assembly. It is only the deleting half of a destructor, so C++ would emit
// the D0/D1/D2 group from one definition, and the body stores a fixed vptr literal
// (0x0064aa14) that C++ would replace with `_ZTV<Class> + 8`, a table retail keeps in
// the raw data tail (notes/asm_to_cpp.md).

#include <Field/MoveModel/FieldMoveModelShadowManager.h>

extern "C"
{
__asm void _ZN5Field9MoveModel27FieldMoveModelShadowManagerD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, r5, r6, r7, r8, lr}
    mov	r5, r0
    mov	r4, #0
    ldr	r0, [pc, #88]
    mov	r7, r4
    str	r0, [r5]
|loc_3b7860|
    add	r6, r5, r4, lsl #2
    ldr	r0, [r6, #12]
    cmp	r0, #0
    beq	loc_3b7880
    ldr	r1, [r0]
    ldr	r1, [r1, #24]
    blx	r1
    str	r7, [r6, #12]
|loc_3b7880|
    add	r4, r4, #1
    cmp	r4, #3
    blt	loc_3b7860
    ldr	r0, [r5, #24]
    cmp	r0, #0
    beq	loc_3b78a8
    ldr	r1, [r0]
    ldr	r1, [r1, #24]
    blx	r1
    str	r7, [r5, #24]
|loc_3b78a8|
    mov	r0, r5
    pop	{r4, r5, r6, r7, r8, lr}
    b	_ZdlPv
    DCD 0x0064aa14
}
}
