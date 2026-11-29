// App::PokeList::PokeListJoinFrame::Thunk_vfunc_12 @ 0x004ccc10 (12-byte retail span,
// 0x004ccc10..0x004ccc1c).
//
// PokeListDrawListener slot 0 for the listener subobject at +0x18: stores 1 into
// the word at offset +0x4 of the primary object.
//
// Image symbol: _ZThn24_N3App8PokeList17PokeListJoinFrame14Thunk_Thunk_vfunc_12Ev
//
// Lane: asm. `_ZThn24_` pointer-adjustor thunk: `this` is the primary object
// minus 24 bytes, so naming a member would emit the wrong address; the store
// lands in the base subobject.
//
// C++ equivalent:
//   void PokeListJoinFrame::Thunk_Thunk_vfunc_12()   // listener slot 0
//   {
//       *(UNK_TYPE*)((u8*)this + 0x4) = 1;   // this is the +0x18 listener
//   }

extern "C"
{
__asm void _ZThn24_N3App8PokeList17PokeListJoinFrame14Thunk_Thunk_vfunc_12Ev()
{
    mov r1, #1
    str r1, [r0, #-20]
    bx lr
}
}
