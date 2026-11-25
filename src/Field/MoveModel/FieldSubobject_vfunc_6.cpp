// Field::MoveModel::FieldSubobject::vfunc_6 @ 0x003ad45c (retail span
// 0x003ad45c..0x003ad540, 228 bytes).
// Creates the single model a subobject owns (vtable slot 0x18): it reserves the
// niji allocator at +0x7c, builds the CharaModel at +0xa0 through
// CharaModelFactory::CreateModel, binds the instance node to the model's draw flags
// through slot 0x28, and is a no-op once the allocator at +0x88 exists.
//
// Image symbol: _ZN5Field9MoveModel14FieldSubobject11CreateModelEPN4gfl24heap11CtrHeapBaseEjPvPj
//
// Lane: assembly. Three of the failure paths fall into armcc's four-zero-argument
// assert stub (`mov r3,#0` / `mov r2,r3` / `mov r1,r3` / `mov r0,r3`) and its
// `mov r0,r0` interworking barrier, which no source form produces
// (notes/asm_to_cpp.md, "mov r0, r0 / fall-through bodies").

#include <Field/MoveModel/FieldSubobject.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldSubobject11CreateModelEPN4gfl24heap11CtrHeapBaseEjPvPj()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0010f9dc
    IMPORT func_003f715c
    IMPORT func_00420b08
    IMPORT func_00423f60
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r7, r1
    mov r6, r2
    ldr r0, [r0, #136]
    ldr r5, [sp, #32]
    mov r8, r3
    cmp r0, #0
    bne L_003ad53c
    ldr r0, [r5]
    add r2, r4, #132
    mov r9, #1
    stm r2, {r0, r9}
    mov r0, #44
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r7
    blne func_003f715c
    add r2, r4, #124
    mov r1, r7
    stm r2, {r0, r6}
    mov r0, #276
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    blne func_00420b08
    str r0, [r4, #160]
    ldr r1, [r5]
    mov r3, r0
    mov r2, r7
    str r1, [sp]
    ldr r1, [r4, #124]
    mov r0, r8
    bl func_00423f60
    cmp r0, #0
    bne L_003ad4fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003ad4fc
    ldr r0, [r4, #152]
    cmp r0, #0
    bne L_003ad51c
    ldr r0, [r4, #160]
    ldr r1, [r0, #4]
    ldr r0, [r4, #128]
    bl func_0010f9dc
    str r9, [r4, #152]
L_003ad51c
    ldr r0, [r4, #160]
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #40]
    add sp, sp, #4
    mov r1, #0
    pop {r4, r5, r6, r7, r8, r9, lr}
    bx r3
L_003ad53c
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
}
}
