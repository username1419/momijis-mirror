// Field::MoveModel::FieldMoveModelManager::vfunc_3 @ 0x003b170c (retail span
// 0x003b170c..0x003b17c0, 180 bytes).
//
// Per-frame update (vtable slot 0x0c) of the manager's models: every loaded
// model of the 35 slots at +0x0c is handed the model factory at +0x1c0 through
// its slot 0x50 and then stepped through slot 0x58, and afterwards every
// subobject of the 10 slots at +0x98 whose scene node exists and whose counter
// at +0x90 is past 1 is detached from the manager's node at +0x08 and retired
// through its slot 0x1c. Both walks cover the whole array before returning.
//
// Image symbol: _ZN5Field9MoveModel21FieldMoveModelManager15UpdateAnimationEv
//
// Lane: asm. FieldMoveModelManager.h declares no data members, so the slot
// arrays at +0x0c and +0x98 and the counters at +0xbc/+0xc0/+0x88/+0x90 exist
// only as offsets here, and the models' and subobjects' virtuals are undeclared
// types; the loaded test is also a `ldrne`/`cmpne` chain that armcc would not
// rebuild from a short-circuit `&&` in a loop that reloads the slot pointer.
//
// C++ equivalent:
//   for (u32 i = 0; i < 35; i++)
//   {
//       FieldMoveModel* pModel = aSlots0x0c[i];
//       if (pModel->dwUnkC0 != 0 && pModel->dwUnkBc != 0)
//       {
//           pModel->vfunc_20(&mCharaModelFactory1c0);   // model slot 0x50
//           pModel->vfunc_22();                        // model slot 0x58
//       }
//   }
//   for (u32 i = 0; i < 10; i++)
//   {
//       FieldSubobject* pSubobject = aSlots0x98[i];
//       if (pSubobject->dwUnk88 != 0 && pSubobject->dwUnk90 > 1)
//       {
//           func_0032d1fc(pNode08, pSubobject);          // r1 keeps the subobject
//           pSubobject->vfunc_7();                       // subobject slot 0x1c
//       }
//   }

#include <Field/MoveModel/FieldMoveModelManager.h>

extern "C"
{
__asm void _ZN5Field9MoveModel21FieldMoveModelManager15UpdateAnimationEv()
{
    IMPORT func_0032d1fc
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0
L_003b1718
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #12]
    ldr r1, [r0, #192]
    cmp r1, #0
    ldrne r1, [r0, #188]
    cmpne r1, #0
    beq L_003b1754
    ldr r1, [r0]
    ldr r2, [r1, #80]
    add r1, r5, #448
    blx r2
    ldr r0, [r6, #12]
    ldr r1, [r0]
    ldr r1, [r1, #88]
    blx r1
L_003b1754
    add r4, r4, #1
    cmp r4, #35
    bcc L_003b1718
    mov r4, #0
L_003b1764
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #152]
    ldr r1, [r0, #136]
    cmp r1, #0
    ldrne r0, [r0, #144]
    cmpne r0, #1
    bls L_003b17b0
    and r0, r4, #255
    add r6, r5, r0, lsl #2
    ldr r1, [r6, #152]
    ldr r0, [r1, #136]
    cmp r0, #0
    beq L_003b17b0
    ldr r0, [r5, #8]
    bl func_0032d1fc
    ldr r0, [r6, #152]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
L_003b17b0
    add r4, r4, #1
    cmp r4, #10
    bcc L_003b1764
    pop {r4, r5, r6, pc}
}
}
