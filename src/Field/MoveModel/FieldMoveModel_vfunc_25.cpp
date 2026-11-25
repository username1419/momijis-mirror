// Field::MoveModel::FieldMoveModel::vfunc_25 @ 0x003abf24 (100-byte retail span,
// 0x003abf24..0x003abf88).
// Primary vtable slot 0x64: for the caller's index (r1), takes the object pointer
// out of the 0x340 array, and when it is set copies the chara model's joint
// position (three floats) into object+0x30 and its rotation (four floats) into
// object+0x3c, then tail-calls func_0010f9f4 on the object. The manager's slot
// 0x18 (FieldMoveModelManager::vfunc_6) and slot 0x1c drive this over all loaded
// models.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel19CopyTransformToNodeEi
//
// Embedded asm: the pin spells the slot with no arguments (`...8vfunc_25Ev`) while
// retail indexes the 0x340 array with r1, so the C++ spelling
// (include/Field/MoveModel/FieldMoveModel.h declares `vfunc_25(void* pOut)`)
// mangles as `...8vfunc_25EPv` and cannot fill the pinned region.
#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
// C++ shape (with the pin respelled to ...8vfunc_25Ej):
//   u8* pObject = ((u8**)this)[0xd0 + index];               // +0x340 array
//   if (pObject != NULL)
//   {
//       memcpy(pObject + 0x30, func_004c1acc(m_pModel), 12);  // joint position
//       memcpy(pObject + 0x3c, func_004c1c8c(m_pModel), 16);  // rotation
//       func_0010f9f4(pObject);
//   }
__asm void _ZN5Field9MoveModel14FieldMoveModel19CopyTransformToNodeEi()
{
    IMPORT func_0010f9f4
    IMPORT func_004c1acc
    IMPORT func_004c1c8c
    push {r4, r5, r6, lr}
    add r4, r0, r1, lsl #2
    mov r5, r0
    vpush {d8-d9}
    ldr r0, [r4, #832]
    cmp r0, #0
    beq L_003abf80
    ldr r0, [r5, #248]
    bl func_004c1acc
    vldmia r0, {s16-s18}
    ldr r0, [r5, #248]
    bl func_004c1c8c
    vldmia r0, {s0-s3}
    ldr r0, [r4, #832]
    add r0, r0, #48
    vstmia r0, {s16-s18}
    ldr r0, [r4, #832]
    add r0, r0, #60
    vstmia r0, {s0-s3}
    ldr r0, [r4, #832]
    vpop {d8-d9}
    pop {r4, r5, r6, lr}
    b func_0010f9f4
L_003abf80
    vpop {d8-d9}
    pop {r4, r5, r6, pc}
}
}
