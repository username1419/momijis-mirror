// App::PokeList::PokeListBaseDraw::CreateSubDraws @ 0x002e8038 (retail span
// 0x002e8038..0x002e8040, 8 bytes, no literal pool).
//
// vtable slot 0x6c: answers true unconditionally, so every *Draw subclass that
// inherits it reports the slot as handled.
//
// Image symbol: _ZN3App8PokeList16PokeListBaseDraw14CreateSubDrawsEv
//
// Lane: asm. The body is `mov r0,#1; bx lr`, and the class has no header to
// declare the member against: PokeListBaseDraw is described only in the
// PokeListDraw.h comment, and a new header would be a file outside this batch.
//
// C++ equivalent:
//   bool PokeListBaseDraw::CreateSubDraws()   // slot 0x6c
//   {
//       return true;
//   }
extern "C"
{
__asm void _ZN3App8PokeList16PokeListBaseDraw14CreateSubDrawsEv()
{
    mov r0, #1
    bx lr
}
}
