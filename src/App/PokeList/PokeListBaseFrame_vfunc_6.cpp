// App::PokeList::PokeListBaseFrame::vfunc_6 @ 0x002e96b0 (8-byte retail span,
// 0x002e96b0..0x002e96b8).
//
// Frame slot 0x18: returns the signed byte state at +0x66.
//
// Image symbol: _ZN3App8PokeList17PokeListBaseFrame7vfunc_6Ev
//
// Lane: asm. The result is a sign-extended byte load from +0x66, while the class
// header and every derived header that repeats the slot declare it `void`;
// returning a value changes the return type across the whole override set.
//
// C++ equivalent:
//   s8 PokeListBaseFrame::vfunc_6()
//   {
//       return *(s8*)((u8*)this + 0x66);
//   }

extern "C"
{
__asm void _ZN3App8PokeList17PokeListBaseFrame7vfunc_6Ev()
{
    ldrsb r0, [r0, #102]
    bx lr
}
}
