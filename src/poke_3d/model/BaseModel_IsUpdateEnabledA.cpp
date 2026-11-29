// poke_3d::model::BaseModel::IsUpdateEnabledA @ 0x004c2170 (24-byte retail span,
// 0x004c2170..0x004c2188).
//
// Reports bit 0 of the animation controller's flag byte at +0x81, and 1 when the
// controller pointer at +0x20 is NULL. Slot +0x58 (+0x04 * 22) of the class
// vtable; BaseModel.h leaves the controller pointer unnamed.
//
// Image symbol: _ZN7poke_3d5model9BaseModel16IsUpdateEnabledAEv
//
// Lane: asm. BaseModel.h declares +0x04..+0xd8 as one opaque u8 array, so the
// controller pointer at +0x20 and its flag byte at +0x81 cannot be named without
// a cast; the slot is also declared `void IsUpdateEnabledA()` although retail returns the
// flag in r0.

// C++ equivalent:
//   u32 poke_3d::model::BaseModel::IsUpdateEnabledA()
//   {
//       if (m_pController20 == NULL)
//           return 1;
//       return m_pController20->bFlags81 & 1;
//   }

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel16IsUpdateEnabledAEv()
{
    ldr r0, [r0, #32]
    cmp r0, #0
    ldrbne r0, [r0, #129]
    moveq r0, #1
    andne r0, r0, #1
    bx lr
}
}
