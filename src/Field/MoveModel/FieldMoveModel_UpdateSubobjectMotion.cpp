// Field::MoveModel::FieldMoveModel::UpdateSubobjectMotion @ 0x003abd3c (88-byte retail span,
// 0x003abd3c..0x003abd94).
//
// Places the two attached subobjects at +0x470/+0x474 (vtable slot 0x58): for
// each one that exists and is visible it hands the subobject, its visibility
// flag and the animation id at +0x6c to the placement helper at 0x003ad220.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel21UpdateSubobjectMotionEv
//
// Lane: asm. The two slot pointers live at +0x470 inside the header's
// m_unk458 byte array, and the visibility query is a virtual call through slot
// +0x18 of the model object that +0xf8 types as `void*`; a source-level virtual
// call needs a complete class, and FieldMoveModel.h carries neither. The same
// two facts keep vfunc_21 (0x003aba74) as asm.
//
// C++ equivalent:
//   void Field::MoveModel::FieldMoveModel::UpdateSubobjectMotion()
//   {
//       for (u32 i = 0; i < 2; ++i)
//       {
//           void* pSubobject = *(void**)((u8*)this + 0x470 + i * 4);
//           if (pSubobject == NULL || *(u32*)((u8*)pSubobject + 0x88) == 0)
//               continue;
//           u32 visible = m_pModel->IsVisible();   // model slot 0x18
//           func_003ad220(pSubobject, visible, m_moveKind);
//       }
//   }

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel21UpdateSubobjectMotionEv()
{
    IMPORT func_003ad220
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0
L_003abd48
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #1136]
    cmp r0, #0
    ldrne r0, [r0, #136]
    cmpne r0, #0
    beq L_003abd84
    ldr r0, [r5, #248]
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    ldr r3, [r6, #1136]
    mov r1, r0
    ldr r2, [r5, #108]
    mov r0, r3
    bl func_003ad220
L_003abd84
    add r4, r4, #1
    cmp r4, #2
    blt L_003abd48
    pop {r4, r5, r6, pc}
}
}
