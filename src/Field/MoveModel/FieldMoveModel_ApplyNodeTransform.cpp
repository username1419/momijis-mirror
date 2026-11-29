// Field::MoveModel::FieldMoveModel::ApplyNodeTransform @ 0x003abe90 (retail span
// 0x003abe90..0x003abf24, 148 bytes).
// Primary vtable slot 0x6c: shifts the model position by the vector argument and
// stores the result through the model.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel18ApplyNodeTransformEi
//
// Lane: assembly, arity. Retail reads both the slot index and the vector from
// r1, and the class header declares `ApplyNodeTransform(void* pVec)`, but the image symbol
// is pinned `Ev`: a C++ definition mangles as `...ApplyNodeTransformEPv` and stops matching
// the `:gdef:` pin (notes/asm_to_cpp.md, "Arity pinned as Ev").
//
// C++ shape:
//   void FieldMoveModel::ApplyNodeTransform(void* pVec)
//   {
//       ... if the model and its node exist and the transform flag is set, build the
//       shifted vector and publish it ...;
//   }

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel18ApplyNodeTransformEi()
{
    IMPORT func_00429c50
    IMPORT func_0042a1d4
    IMPORT func_004c1acc
    push {r4, r5, lr}
    add r1, r0, r1, lsl #2
    mov r4, r0
    vpush {d8}
    sub sp, sp, #28
    ldr r0, [r1, #832]
    cmp r0, #0
    ldrne r2, [r0, #76]
    cmpne r2, #0
    beq L_003abf18
    ldr r3, [r4, #200]
    mov r2, #4
    bics r2, r2, r3
    beq L_003abf18
    add r1, r0, #60
    vldr s17, [r0, #48]
    vldr s16, [r0, #56]
    ldm r1, {r1, r2, r3}
    add r5, sp, #16
    ldr r0, [r0, #72]
    str r0, [sp, #12]
    stm sp, {r1, r2, r3}
    ldr r0, [r4, #248]
    bl func_004c1acc
    ldr r0, [r0, #4]
    vstr s17, [sp, #16]
    mov r1, r5
    str r0, [sp, #20]
    vstr s16, [sp, #24]
    ldr r0, [r4, #248]
    bl func_00429c50
    ldr r0, [r4, #248]
    mov r1, sp
    bl func_0042a1d4
L_003abf18
    add sp, sp, #28
    vpop {d8}
    pop {r4, r5, pc}
}
}
