// App::PokeList::PokeListBaseFrame::Thunk_vfunc_17 @ 0x004ccbb4 (16-byte retail span,
// 0x004ccbb4..0x004ccbc4).
//
// PokeListDrawListener slot 5 for the listener subobject at +0x18: raises the
// flag at +0xc0 of the object the frame holds at +0x40.
//
// Image symbol: _ZThn24_N3App8PokeList17PokeListBaseFrame7VFunc17Ev
//
// Lane: asm. `_ZThn24_` pointer-adjustor thunk: `this` is the primary object
// minus 24 bytes, so naming a member would emit the wrong address.
//
// C++ equivalent:
//   void PokeListBaseFrame::Thunk_Thunk_vfunc_17()   // listener slot 5
//   {
//       m_pUnk40->bUnkC0 = 1;
//   }

extern "C"
{
__asm void _ZThn24_N3App8PokeList17PokeListBaseFrame7VFunc17Ev()
{
    ldr r0, [r0, #24]
    mov r1, #1
    strb r1, [r0, #192]
    bx lr
}
}
