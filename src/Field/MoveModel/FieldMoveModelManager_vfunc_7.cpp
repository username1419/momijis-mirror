// Field::MoveModel::FieldMoveModelManager::vfunc_7 @ 0x003b3940 (retail span
// 0x003b3940..0x003b398c, 76 bytes).
// Primary vtable slot 0x1c: forwards one argument to each of the 35 move-model
// slots at +0x0c whose model object exists and is set up, through the model's
// slot 0x68.
//
// Image symbol: _ZN5Field9MoveModel21FieldMoveModelManager18CopyPositionToNodeEi
//
// Lane: assembly, arity. The image symbol is pinned with no parameters (`Ev`)
// while retail reads the forwarded argument from r1 and the class header declares
// `vfunc_7(void* p)`: a C++ definition mangles as `...vfunc_7EPv` and no longer
// matches the `:gdef:` pin. Unblocking it means repinning the symbol in
// data/decompiled_functions.txt, data/momijis.ld and data/keep_symbols.txt
// (notes/asm_to_cpp.md, "Arity pinned as Ev").
//
// C++ shape:
//   for (u32 i = 0; i < 35; i++)
//       if (m_apMoveModels[i]->m_pModel != NULL && m_apMoveModels[i]->m_createdBC != 0)
//           m_apMoveModels[i]->m_pModel->vfunc_26(p);

#include <Field/MoveModel/FieldMoveModelManager.h>

extern "C"
{
__asm void _ZN5Field9MoveModel21FieldMoveModelManager18CopyPositionToNodeEi()
{
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r6, r1
    mov r4, #0
L_003b3950
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #12]
    ldr r1, [r0, #192]
    cmp r1, #0
    ldrne r1, [r0, #188]
    cmpne r1, #0
    beq L_003b397c
    ldr r1, [r0]
    ldr r2, [r1, #104]
    mov r1, r6
    blx r2
L_003b397c
    add r4, r4, #1
    cmp r4, #35
    bcc L_003b3950
    pop {r4, r5, r6, pc}
}
}
