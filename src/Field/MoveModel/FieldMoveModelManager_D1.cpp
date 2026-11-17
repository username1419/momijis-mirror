// Field::MoveModel::FieldMoveModelManager::~FieldMoveModelManager @ 0x003b48e8
// (384-byte retail span, 0x003b48e8..0x003b4a68), vtable slot 0x0.
// Retires the manager: releases the 35 model slots at +0x0c whose gestion node
// (+0xbc) or live resource (+0xc0) is present, releases the 10 sub-object slots
// at +0x98, destroys and clears the 35 slots, detaches the scene nodes at
// +0x04/+0x08, then terminates the manager resource, finalizes the dress-up
// resource manager at +0x1dc, releases the poke_3d action at +0x198, deletes the
// local heap at +0xd4 and runs the DressUpModelResourceManager and
// CharaModelFactory destructors; each release precedes the heap delete.
//
// Image symbol: _ZN5Field9MoveModel21FieldMoveModelManagerD1Ev
//
// Lane: asm-dtor. Retail stores the vptr literal 0x0064a5e0 (table 0x0064a5d8 +
// 8) where C++ emits a _ZTV reference with no scatter region; every release is a
// hand-spelled vtable-slot dispatch on a header-untyped pointer, and the two
// sub-object destructor calls are bracketed by `sub r0, r0, #28` /
// `sub r0, r0, #448` rewinds with a `DCD 0xe320f000` pad between them. A C++
// definition, being the key function, would also place D0 0x003b48d8 here.
#include <Field/MoveModel/FieldMoveModelManager.h>

extern "C"
{
__asm void _ZN5Field9MoveModel21FieldMoveModelManagerD1Ev()
{
    IMPORT func_0032d1fc
    IMPORT func_003608b8
    IMPORT func_003b3d20
    IMPORT func_00424bb8
    IMPORT func_00427618
    IMPORT func_004276e4
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #0
    ldr r0, [pc, #360]
    str r0, [r5]
L_003b48fc
    add r6, r5, r4, lsl #2
    ldr r1, [r6, #12]
    ldr r0, [r1, #188]
    cmp r0, #0
    beq L_003b4928
    ldr r0, [r5, #8]
    bl func_0032d1fc
    ldr r0, [r6, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
L_003b4928
    add r4, r4, #1
    cmp r4, #35
    bcc L_003b48fc
    mov r4, #0
L_003b4938
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #12]
    ldr r1, [r0, #192]
    cmp r1, #0
    beq L_003b4958
    ldr r1, [r0]
    ldr r1, [r1, #72]
    blx r1
L_003b4958
    add r4, r4, #1
    cmp r4, #35
    bcc L_003b4938
    mov r4, #0
L_003b4968
    add r6, r5, r4, lsl #2
    ldr r1, [r6, #152]
    ldr r0, [r1, #136]
    cmp r0, #0
    beq L_003b4994
    ldr r0, [r5, #8]
    bl func_0032d1fc
    ldr r0, [r6, #152]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
L_003b4994
    add r4, r4, #1
    cmp r4, #10
    bcc L_003b4968
    mov r4, #0
    mov r7, r4
L_003b49a8
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #12]
    cmp r0, #0
    beq L_003b49c8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #12]
L_003b49c8
    add r4, r4, #1
    cmp r4, #35
    bcc L_003b49a8
    ldrd r0, [r5, #4]
    bl func_0032d1fc
    ldr r0, [r5, #8]
    cmp r0, #0
    beq L_003b49f8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #8]
L_003b49f8
    mov r0, r5
    str r7, [r5, #4]
    bl func_003b3d20
    ldr r0, [r5, #608]
    cmp r0, #0
    beq L_003b4a1c
    add r0, r5, #476
    bl func_00427618
    str r7, [r5, #608]
L_003b4a1c
    ldr r0, [r5, #408]
    cmp r0, #0
    beq L_003b4a38
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #408]
L_003b4a38
    ldr r0, [r5, #212]
    bl func_003608b8
    str r7, [r5, #408]
    add r0, r5, #476
    str r7, [r5, #212]
    bl func_004276e4
    sub r0, r0, #28
    DCD 0xe320f000 ; nop
    bl func_00424bb8
    sub r0, r0, #448
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0064a5e0
}
}
