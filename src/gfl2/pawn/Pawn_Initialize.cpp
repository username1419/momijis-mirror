// gfl2::pawn::Pawn::vfunc_6 @ 0x00362864 (20-byte retail span,
// 0x00362864..0x00362878).
//
// Slot 6 (+0x18) of the Pawn vtable at 0x006492a4. It forwards the two
// arguments to the PawnBase implementation, then stores `this` into the pawn's
// own back pointer at +0x48, which the base class leaves to its subclass.
//
// Image symbol: _ZN4gfl24pawn4Pawn10InitializeEPvi
//
// Lane: asm. gfl2::pawn::Pawn has no header under include/, so the slot and the
// +0x48 back pointer cannot be declared as C++ members; the class is reached
// only through the retail vtable at 0x006492a4.
//
// C++ equivalent:
//   void Pawn::Initialize(s32 arg0, s32 arg1)
//   {
//       PawnBase::Initialize(arg0, arg1);
//       m_pSelf48 = this;
//   }
extern "C"
{
__asm void _ZN4gfl24pawn4Pawn10InitializeEPvi()
{
    IMPORT _ZN4gfl24pawn8PawnBase10InitializeEPvi
    push {r4, lr}
    mov r4, r0
    bl _ZN4gfl24pawn8PawnBase10InitializeEPvi
    str r4, [r4, #0x48]
    pop {r4, pc}
}
}
