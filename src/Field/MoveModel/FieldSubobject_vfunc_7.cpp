// Field::MoveModel::FieldSubobject::vfunc_7 @ 0x003ad3dc (retail span
// 0x003ad3dc..0x003ad45c, 128 bytes).
// Primary vtable slot 0x1c, releases the subobject: the model found at +0x98/+0xa0 is
// detached through func_0010f87c, the model at +0xa0 and the object at +0x7c are destroyed
// through their slot 1, and +0x88..+0x9c are cleared.
//
// Image symbol: _ZN5Field9MoveModel14FieldSubobject7ReleaseEv
//
// Embedded asm: the null-guarded release of three pointers is written out three times in
// retail's `ldr`/`cmp`/`beq`/`blx` order, each clearing its pointer right after the call.

#include <Field/MoveModel/FieldSubobject.h>

extern "C"
{
// C++ shape: detach the model pair, delete the two owned objects, then clear the six state
// words at +0x88..+0x9c.
__asm void _ZN5Field9MoveModel14FieldSubobject7ReleaseEv()
{
    IMPORT func_0010f87c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #152]
    mov r5, #0
    cmp r0, #0
    beq L_003ad408
    ldr r0, [r4, #160]
    ldr r1, [r0, #4]
    ldr r0, [r4, #128]
    bl func_0010f87c
    str r5, [r4, #152]
L_003ad408
    ldr r0, [r4, #160]
    cmp r0, #0
    beq L_003ad424
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #160]
L_003ad424
    ldr r0, [r4, #124]
    cmp r0, #0
    beq L_003ad440
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #124]
L_003ad440
    str r5, [r4, #136]
    str r5, [r4, #140]
    str r5, [r4, #144]
    str r5, [r4, #148]
    str r5, [r4, #152]
    str r5, [r4, #156]
    pop {r4, r5, r6, pc}
}
}
