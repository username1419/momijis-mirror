// Field::MoveModel::FieldFacialAnimeEye::SetModel @ 0x003adfe0 (retail span
// 0x003adfe0..0x003adff4, 20 bytes).
// Binds the character model into +0x114 and starts the facial channel through
// the object's own vtable slot +0x2c with argument 1.
//
// Image symbol: _ZN5Field9MoveModel19FieldFacialAnimeEye8SetModelEPN7poke_3d5model10CharaModelE
//
// Lane: asm. Arity: the model pointer arrives in the second register and is
// stored straight into +0x114, while the pin spells the slot `Ev`; declaring the
// parameter renames the symbol to `...SetModelEPv`. The start call is also a
// manual vtable dispatch (`ldr r2,[r1,#44]` then `bx r2`).
//
// C++ equivalent:
//   void FieldFacialAnimeEye::SetModel(void* pCharaModel)
//   {
//       m_pCharaModel = pCharaModel;   // +0x114
//       vfunc_11(1);                   // slot +0x2c
//   }

#include <Field/MoveModel/FieldFacialAnimeEye.h>

extern "C"
{
__asm void _ZN5Field9MoveModel19FieldFacialAnimeEye8SetModelEPN7poke_3d5model10CharaModelE()
{
    str r1, [r0, #276]
    ldr r1, [r0]
    ldr r2, [r1, #44]
    mov r1, #1
    bx r2
}
}
