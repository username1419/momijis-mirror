// gfl2::pawn::PawnBase vtable 0x006492d0 slot 3: releases a block through
// operator delete[] (0x00360380).
//
// C++ equivalent:
//   void vfunc_3(void* p) { operator delete[](p); }
//
// Retail span 0x00362af8..0x00362b00 (8 bytes).
extern "C"
{
__asm void _ZN4gfl24pawn8PawnBase7vfunc_3EPv()
{
    IMPORT _ZdaPv
    mov r0, r1
    b _ZdaPv
}
}
