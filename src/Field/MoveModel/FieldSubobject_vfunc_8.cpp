// Field::MoveModel::FieldSubobject::vfunc_8 @ 0x003adf14 (retail span
// 0x003adf14..0x003adf38, 36 bytes).
// Primary vtable slot 0x20, one frame tick: increments the counter at +0x90 while both
// +0x88 and +0x8c hold a pointer.
//
// Image symbol: _ZN5Field9MoveModel14FieldSubobject11UpdateFrameEv
//
// Embedded asm: the two pointer tests are a chained `ldrne`/`cmpne` pair sharing one exit
// label, which the C++ condition does not lay out the same way.

#include <Field/MoveModel/FieldSubobject.h>

extern "C"
{
// C++ shape: if both pointers at +0x88 and +0x8c are set, increment the counter at +0x90.
__asm void _ZN5Field9MoveModel14FieldSubobject11UpdateFrameEv()
{
    ldr r1, [r0, #136]
    cmp r1, #0
    ldrne r1, [r0, #140]
    cmpne r1, #0
    beq L_003adf34
    ldr r1, [r0, #144]
    add r1, r1, #1
    str r1, [r0, #144]
L_003adf34
    bx lr
}
}
