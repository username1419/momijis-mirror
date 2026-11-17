// Field::MoveModel::FieldMoveModelShadowManager::~FieldMoveModelShadowManager @
// 0x003b78b8 (108-byte retail span, 0x003b78b8..0x003b7924), vtable slot 0x0.
// Stores the class vptr, then destroys each non-null shadow in the three slots
// at +0x0c..+0x14 and the fourth at +0x18 through its vtable slot +0x18,
// clearing each pointer, and returns `this`.
//
// Image symbol: _ZN5Field9MoveModel27FieldMoveModelShadowManagerD1Ev
//
// C++ equivalent: a loop over the four m_pShadow* members that destroys each
// non-null one through the model interface's slot +0x18 and stores NULL back.
//
// Lane: asm-dtor. The vptr literal 0x0064aa14 (table 0x0064aa0c + 8) is stored
// straight into the object where C++ emits a
// _ZTVN5Field9MoveModel27FieldMoveModelShadowManagerE reference with no scatter
// region; the release is a hand-spelled slot-0x18 dispatch on the header's
// void* members, and a C++ definition would also place the deleting sibling
// 0x003b7848 in this TU.

#include <Field/MoveModel/FieldMoveModelShadowManager.h>

extern "C"
{
__asm void _ZN5Field9MoveModel27FieldMoveModelShadowManagerD1Ev()
{
    push	{r4, r5, r6, r7, r8, lr}
    mov	r6, r0
    mov	r4, #0
    ldr	r0, [pc, #84]
    mov	r7, r4
    str	r0, [r6]
|loc_3b78d0|
    add	r5, r6, r4, lsl #2
    ldr	r0, [r5, #12]
    cmp	r0, #0
    beq	loc_3b78f0
    ldr	r1, [r0]
    ldr	r1, [r1, #24]
    blx	r1
    str	r7, [r5, #12]
|loc_3b78f0|
    add	r4, r4, #1
    cmp	r4, #3
    blt	loc_3b78d0
    ldr	r0, [r6, #24]
    cmp	r0, #0
    beq	loc_3b7918
    ldr	r1, [r0]
    ldr	r1, [r1, #24]
    blx	r1
    str	r7, [r6, #24]
|loc_3b7918|
    mov	r0, r6
    pop	{r4, r5, r6, r7, r8, pc}
    DCD 0x0064aa14
}
}
