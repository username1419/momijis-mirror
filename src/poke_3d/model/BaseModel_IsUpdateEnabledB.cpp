// poke_3d::model::BaseModel::IsUpdateEnabledB @ 0x004c2230 (retail span
// 0x004c2230..0x004c224c, 28 bytes, no literal pool).
//
// Vtable slot 0x60: answers 1 when the model this one keeps at +0x20 is absent,
// and otherwise reports bit 1 of that model's flag byte at +0x81.
// DressUpModel's own slot 0x60 falls through into this body once its 14-child
// scan finds no child that answers yes.
//
// Image symbol: _ZN7poke_3d5model9BaseModel16IsUpdateEnabledBEv
//
// Lane: asm. All three outcomes are if-converted into one predicated block with
// no branch to a default path: `ldrbne r0, [r0, #129]` loads the flag into r0,
// `moveq r0, #1` materialises the absent-model answer in that same register, and
// `andne`/`lsrne` then shift bit 1 out. The body is also entered by
// fall-through from DressUpModel::IsUpdateEnabledB at 0x004c21c8, so it has to start on
// the +0x20 load with `this` in r0 and no prologue.
//
// C++ equivalent:
//   s32 BaseModel::IsUpdateEnabledB()    // vtable slot 0x60
//   {
//       // m_pUnk20 is the model this slot reports on; bUnk81 bit 1 of it is set
//       // while that model has no controller.
//       BaseModel* pModel = m_pUnk20;
//       if (pModel == NULL)
//       {
//           return 1;
//       }
//       return (pModel->bUnk81 & 2) >> 1;
//   }

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel16IsUpdateEnabledBEv()
{
    ldr r0, [r0, #32]
    cmp r0, #0
    ldrbne r0, [r0, #129]
    moveq r0, #1
    andne r0, r0, #2
    lsrne r0, r0, #1
    bx lr
}
}
