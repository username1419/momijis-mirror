// gfl2::pawn::Pawn::vfunc_4 @ 0x00362854 (16-byte retail span,
// 0x00362854..0x00362864).
//
// Slot 4 (+0x10) of the Pawn vtable at 0x006492a4. It copies a caller buffer
// over the parser's stream storage: the incoming destination, source and size
// are moved down one register (retail pins the slot with the implicit `this` in
// r0) and the body tail-calls __aeabi_memcpy, so it never returns here.
//
// Image symbol: _ZN4gfl24pawn4Pawn7vfunc_4EPvPKvj
//
// Lane: asm. gfl2::pawn::Pawn has no header under include/, so the slot cannot
// be declared as a C++ member and there is no definition to compile; the class
// is reached only through the retail vtable at 0x006492a4.
//
// C++ equivalent:
//   void Pawn::vfunc_4(void* pDst, const void* pSrc, u32 size)
//   {
//       memcpy(pDst, pSrc, size);
//   }
extern "C"
{
__asm void _ZN4gfl24pawn4Pawn7vfunc_4EPvPKvj()
{
    IMPORT __aeabi_memcpy
    mov r0, r1
    mov r1, r2
    mov r2, r3
    b __aeabi_memcpy
}
}
