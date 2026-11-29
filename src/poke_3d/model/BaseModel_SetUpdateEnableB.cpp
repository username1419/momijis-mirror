// poke_3d::model::BaseModel::SetUpdateEnableB @ 0x0042acec (retail span
// 0x0042acec..0x0042ad0c, 32 bytes).
//
// Writes bit 1 of the controller byte at +0x81 of the object at +0x20, and does
// nothing when that object is NULL. The flag is shifted and ORed in without a
// mask, so the bits of r1 above bit 0 land in the neighbouring bits of the byte.
//
// Image symbol: _ZN7poke_3d5model9BaseModel16SetUpdateEnableBEh
//
// Lane: asm. The pinned symbol declares no parameters, so the flag the body reads
// from r1 has no declaration to come from; it exists only because callers reach
// the slot with r1 loaded. The update is also retail's explicit bic/orr pair
// rather than the read-modify-write armcc emits for a named bitfield.
//
// C++ equivalent:
//   void BaseModel::SetUpdateEnableB()          // the flag arrives in r1
//   {
//       if (m_unk20 == NULL)
//           return;
//       m_unk20->bUnk81 = (m_unk20->bUnk81 & ~0x02) | (flag << 1);   // flag = r1
//   }

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel16SetUpdateEnableBEh()
{
    ldr r0, [r0, #32]
    cmp r0, #0
    beq |L0042ad08|
    ldrb r2, [r0, #129]
    bic r2, r2, #2
    orr r1, r2, r1, lsl #1
    strb r1, [r0, #129]
|L0042ad08|
    bx lr
}
}
