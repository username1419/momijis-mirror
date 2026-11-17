// gfl2::pawn::Pawn::~Pawn (complete-object form) @ 0x00362d48 (retail span
// 0x00362d48..0x00362d4c, 4 bytes).
//
// Empty destructor: the PawnBase destructor it would chain to is empty as well, so
// retail keeps the 4-byte `mov r0, r0` barrier and nothing else.
//
// Image symbol: _ZN4gfl24pawn4PawnD1Ev
//
// Lane: asm. Destructor lane, and the body is the `mov r0, r0` epilogue armcc emits
// for an empty body here; no C++ source form produces that one-word function.
//
// C++ equivalent:
//   Pawn::~Pawn() {}
extern "C"
{
__asm void _ZN4gfl24pawn4PawnD1Ev()
{
    mov r0, r0
}
}
