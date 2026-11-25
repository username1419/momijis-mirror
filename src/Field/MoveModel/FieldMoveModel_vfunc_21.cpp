// Field::MoveModel::FieldMoveModel::vfunc_21 @ 0x003aba74 (retail span
// 0x003aba74..0x003abacc, 88 bytes).
// Puts the two attached subobjects at +0x470/+0x474 in place (vtable slot 0x54):
// for each one that exists it asks the model object at +0xF8 whether it is visible
// and hands the subobject, that flag, the animation id at +0x6c, the word at +0x100
// and the float at +0x12c to the placement helper at 0x003ad540.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel19UpdateSubobjectPoseEv
//
// Lane: assembly. The visibility query is a call through the model object's vtable
// slot +0x18 (poke_3d::model::BaseModel::IsVisible, 0x004c23ac) and no header this
// batch may edit declares that slot: FieldMoveModel.h types +0xF8 as `void*`,
// poke_3d::model::BaseModel has no header of its own, and CharaModel.h declares only
// CharaModel's overrides, not the inherited slot map. A source-level virtual call
// needs the complete class, so the body stays asm rather than reconstructing the
// vtable by hand (notes/source_style.md §5 forbids that).

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel19UpdateSubobjectPoseEv()
{
    IMPORT func_003ad540
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0
L_003aba80
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #1136]
    cmp r0, #0
    beq L_003ababc
    ldr r0, [r5, #248]
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    ldr ip, [r6, #1136]
    mov r1, r0
    ldr r3, [r5, #108]
    ldr r2, [r5, #256]
    vldr s0, [r5, #300]
    mov r0, ip
    bl func_003ad540
L_003ababc
    add r4, r4, #1
    cmp r4, #2
    blt L_003aba80
    pop {r4, r5, r6, pc}
}
}
