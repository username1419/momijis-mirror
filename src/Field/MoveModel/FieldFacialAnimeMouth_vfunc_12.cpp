// Field::MoveModel::FieldFacialAnimeMouth::vfunc_12 @ 0x003b14a4 (retail span
// 0x003b14a4..0x003b150c, 104 bytes).
// Plays one facial expression on the mouth keyframe list (vtable slot 0x30). It
// asserts unless the list is already playing, stops the base playback, hands the
// expression byte to the talk model stored at +0x114 and moves the animation state
// at +0x04 to 2.
//
// Image symbol: _ZN5Field9MoveModel21FieldFacialAnimeMouth13SetExpressionEh
//
// Lane: assembly. The not-playing path is armcc's four-zero-argument assert stub:
// `mov r3,#0` followed by `mov r2,r3` / `mov r1,r3` / `mov r0,r3` and a tail branch
// to gfl2::debug::GFLassert, so the call carries no source-level arguments and no
// return path. No source form reproduces that schedule (notes/asm_to_cpp.md,
// "What blocks the rest").

#include <Field/MoveModel/FieldFacialAnimeMouth.h>

extern "C"
{
__asm void _ZN5Field9MoveModel21FieldFacialAnimeMouth13SetExpressionEh()
{
    IMPORT _ZN4gfl25debug9GFLassertEPKcjiS2_
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    and r5, r1, #0xff
    ldr r1, [r0, #0x18]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_003b14e0
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b _ZN4gfl25debug9GFLassertEPKcjiS2_
L_003b14e0
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #0x2c]
    mov r0, r4
    blx r2
    ldr r0, [r4, #0x114]
    mov r1, r5
    strb r1, [r0, #0xec]
    mov r0, #2
    strb r0, [r4, #4]
    pop {r4, r5, r6, pc}
}
}
