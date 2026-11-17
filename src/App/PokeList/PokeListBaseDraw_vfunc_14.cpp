// App::PokeList::PokeListBaseDraw::vfunc_14 @ 0x002e84e8 (retail span
// 0x002e84e8..0x002e84f4, 12 bytes, no literal pool).
//
// vtable slot 0x38: forwards straight to the implementation in slot 0x60 of the
// same object, with r1 and r2 untouched. PokeListDraw, PokeListSimpleDraw and
// PokeListWazaSodateyaDraw inherit this body, so it belongs to the base TU only.
//
// Image symbol: _ZN3App8PokeList16PokeListBaseDraw8vfunc_14Ev
//
// Lane: asm. The body is the three-instruction virtual tail call
// (`ldr r2,[r0]; ldr r2,[r2,#96]; bx r2`), and PokeListBaseDraw has no class
// header of its own (it appears only as a comment block in PokeListDraw.h), so
// slot 0x60 has no declared member to call.
//
// C++ equivalent:
//   void PokeListBaseDraw::vfunc_14()   // slot 0x38
//   {
//       vfunc_24();                     // slot 0x60 in PokeListDraw.h's slot list
//   }
extern "C"
{
__asm void _ZN3App8PokeList16PokeListBaseDraw8vfunc_14Ev()
{
    ldr r2, [r0]
    ldr r2, [r2, #96]
    bx r2
}
}
